#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFileDialog>
#include <QDir>
#include <QShortcut>
#include <QGraphicsOpacityEffect>
#include <QPropertyAnimation>
#include <QScrollBar>
#include <QSettings>

QString romFileName = "";
QString qromName;
bool romFileInProcess = false;
std::string fileNameSTD;
std::string romName;
QGraphicsOpacityEffect *eff;
QPropertyAnimation *a;
QString currentConsoleOutput;

QString restoreName;

QString backupName = "";
bool backupInProcess = false;

QSettings settings("UncaughtReference", "SM64Backuper");

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{

    ui->setupUi(this);

    ui->backedUp->hide();
    ui->errorUp->hide();

    romFileName = settings.value("romFileName").toString();
    ui->plainTextEdit->setPlainText(romFileName);
    backupName = settings.value("backupName").toString();
    ui->plainTextEdit_2->setPlainText(backupName);
}

MainWindow::~MainWindow()
{
    delete ui;
}

//by Pixelchemist on StackOverflow
std::string base_name(std::string const & path)
{
    return path.substr(path.find_last_of("/\\") + 1);
}

void MainWindow::on_pushButton_clicked()
{
    romFileInProcess = true;
    romFileName = QFileDialog::getOpenFileName(this, tr("Open ROM"), "", tr("N64 ROMs (*.z64);;All Files (*.*)"));

    settings.setValue("romFileName", romFileName);

    fileNameSTD = romFileName.QString::toStdString();
    romName = base_name(fileNameSTD);
    qromName = QString::fromStdString(romName);

    ui->plainTextEdit->setPlainText(romFileName);
}


void MainWindow::on_pushButton_2_clicked()
{
    backupInProcess = true;
    backupName = QFileDialog::getExistingDirectory(this);

    settings.setValue("backupName", backupName);

    ui->plainTextEdit_2->setPlainText(backupName);
}

void MainWindow::throwError(int id) {
    ui->backedUp->hide();
    ui->errorUp->show();

    eff = new QGraphicsOpacityEffect(this);
    ui->errorUp->setGraphicsEffect(eff);
    a = new QPropertyAnimation(eff,"opacity");
    a->setDuration(600);
    a->setStartValue(0);
    a->setEndValue(1);
    a->setEasingCurve(QEasingCurve::OutQuad);
    a->start(QPropertyAnimation::DeleteWhenStopped);

    switch(id){
        case 0:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not open the ROM... What have you done?</span><br></br>");
            break;
        case 1:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not open the config file... Well... where is it?</span><br></br>");
            break;
        case 2:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not open the backup folder... How is this even possible?</span><br></br>");
            break;
        case 3:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not copy the ROM file... I only put error handling here for the most extreme of cases. Genuinely how did this even happen?</span><br></br>");
            break;
        case 4:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not copy the config file... I'm bewildered.</span><br></br>");
            break;
        case 5:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not make the 'BrokenROMs' directory. I'm sorry...</span><br></br>");
            break;
        case 6:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not open the ROM you want to restore... Can't go back, huh?</span><br></br>");
            break;
        case 7:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not open the config file you want to restore... Don't know how? Don't ask why!</span><br></br>");
            break;
        case 8:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not remove the ROM file... Oopsies!</span><br></br>");
            break;
        case 9:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not remove the config file... My bad!</span><br></br>");
            break;
        case 10:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not copy the ROM restore file! How!?</span><br></br>");
            break;
        case 11:
            ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #f70202'>Could not copy the config restore file! fell.accident.water</span><br></br>");
            break;
        default:
            break;
    }

    ui->textEdit->ensureCursorVisible();
    QScrollBar *scrollBar = ui->textEdit->verticalScrollBar();
    scrollBar->setValue(scrollBar->maximum());
}


void MainWindow::on_pushButton_3_clicked()
{
    currentConsoleOutput = ui->textEdit->toHtml();
    if(currentConsoleOutput.length() == 621) {
        currentConsoleOutput = "";
    }

    QFile romFile(romFileName);
    QDir backupFolder(backupName);
    if (romFile.open(QIODevice::ReadOnly)) {
        QFileInfo romFileInfo(romFileName);
        QString configFileName = romFileInfo.absolutePath() + "/" + romFileInfo.baseName() + ".config";
        QFile configFile(configFileName);
        QFileInfo configFileInfo(configFile);
        if(configFile.open(QIODevice::ReadOnly)) {
            if (backupFolder.exists()) {
                if (backupFolder.dirName() == ".") {
                    throwError(2);
                    return;
                }

                if (QFile::copy(romFileName, backupName + "/" + QDateTime::currentDateTime().toString().replace(":", ".") + ".z64")) {
                    if (QFile::copy(configFileName, backupName + "/" + QDateTime::currentDateTime().toString().replace(":", ".") + ".config")) {
                        ui->backedUp->show();
                        ui->errorUp->hide();

                        eff = new QGraphicsOpacityEffect(this);
                        ui->backedUp->setGraphicsEffect(eff);
                        a = new QPropertyAnimation(eff,"opacity");
                        a->setDuration(600);
                        a->setStartValue(0);
                        a->setEndValue(1);
                        a->setEasingCurve(QEasingCurve::OutQuad);
                        a->start(QPropertyAnimation::DeleteWhenStopped);
                        ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #02f70e'>Successfully copied " + romFileInfo.baseName() + ".z64 and " + romFileInfo.baseName() + ".config to " + backupName + ".</span><br></br>");
                        ui->textEdit->ensureCursorVisible();
                        QScrollBar *scrollBar = ui->textEdit->verticalScrollBar();
                        scrollBar->setValue(scrollBar->maximum());
                    } else {
                        throwError(4);
                        return;
                    }
                } else {
                    throwError(3);
                    return;
                }

            } else {
                throwError(2);
                return;
            }
        } else {
            throwError(1);
            return;
        }
    } else {
        throwError(0);
        return;
    }
}


void MainWindow::on_pushButton_4_clicked()
{
    restoreName = QFileDialog::getOpenFileName(this, tr("Open ROM"), backupName, tr("N64 ROMs (*.z64);;All Files (*.*)"));

    currentConsoleOutput = ui->textEdit->toHtml();
    if(currentConsoleOutput.length() == 621) {
        currentConsoleOutput = "";
    }

    QFile romFile(romFileName);
    QDir backupFolder(backupName);
    if (romFile.open(QIODevice::ReadOnly)) {
        QFileInfo romFileInfo(romFileName);
        QString configFileName = romFileInfo.absolutePath() + "/" + romFileInfo.baseName() + ".config";
        QFile configFile(configFileName);
        QFileInfo configFileInfo(configFile);
        if(configFile.open(QIODevice::ReadOnly)) {
            if (backupFolder.exists()) {
                if (backupFolder.dirName() == ".") {
                    throwError(2);
                    return;
                }

                if(!QDir(backupName + "/BrokenROMs").exists()) {
                    if (!QDir::root().QDir::mkdir(backupName + "/BrokenROMs")) {
                        throwError(5);
                    }
                }
                if (QFile::copy(romFileName, backupName + "/BrokenROMs/" + QDateTime::currentDateTime().toString().replace(":", ".") + ".z64")) {
                        if (QFile::copy(configFileName, backupName + "/BrokenROMs/" + QDateTime::currentDateTime().toString().replace(":", ".") + ".config")) {
                            QFile restoreFile(restoreName);
                            if (restoreFile.open(QIODevice::ReadOnly)) {
                                QFileInfo restoreFileInfo(restoreFile);
                                QString restoreConfigFileName = restoreFileInfo.absolutePath() + "/" + QString::fromStdString(base_name(restoreName.toStdString())).replace(".z64", "") + ".config";
                                qDebug() << restoreConfigFileName;
                                QFile restoreConfigFile(restoreConfigFileName);
                                QFileInfo restoreConfigFileInfo(restoreConfigFile);
                                if (restoreConfigFile.open(QIODevice::ReadOnly)) {
                                    if(romFile.remove()) {
                                        if(configFile.remove()) {
                                            if(QFile::copy(restoreName, romFileName)) {
                                                if(QFile::copy(restoreConfigFileName, configFileName)) {
                                                    ui->backedUp->show();
                                                    ui->errorUp->hide();

                                                    eff = new QGraphicsOpacityEffect(this);
                                                    ui->backedUp->setGraphicsEffect(eff);
                                                    a = new QPropertyAnimation(eff,"opacity");
                                                    a->setDuration(600);
                                                    a->setStartValue(0);
                                                    a->setEndValue(1);
                                                    a->setEasingCurve(QEasingCurve::OutQuad);
                                                    a->start(QPropertyAnimation::DeleteWhenStopped);
                                                    ui->textEdit->setText(currentConsoleOutput + QDateTime::currentDateTime().toString() + "<br></br><span style='color: #02f70e'>Successfully restored " + romFileInfo.baseName() + ".z64.</span><br></br>");
                                                    ui->textEdit->ensureCursorVisible();
                                                    QScrollBar *scrollBar = ui->textEdit->verticalScrollBar();
                                                    scrollBar->setValue(scrollBar->maximum());
                                                } else {
                                                    throwError(11);
                                                    return;
                                                }
                                            } else {
                                                throwError(10);
                                                return;
                                            }
                                        } else {
                                            throwError(9);
                                            return;
                                        }
                                    } else {
                                        throwError(8);
                                        return;
                                    }
                                } else {
                                    throwError(7);
                                    return;
                                }
                            } else {
                                throwError(6);
                                return;
                            }
                        } else {
                            throwError(4);
                            return;
                        }
                    } else {
                        throwError(3);
                        return;
                    }
            } else {
                throwError(2);
                return;
            }
        } else {
            throwError(1);
            return;
        }
    } else {
        throwError(0);
        return;
    }
}

