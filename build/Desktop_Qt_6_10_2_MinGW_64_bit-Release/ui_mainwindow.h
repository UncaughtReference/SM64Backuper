/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPlainTextEdit *plainTextEdit;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPlainTextEdit *plainTextEdit_2;
    QLabel *label_2;
    QLabel *backedUp;
    QPushButton *pushButton_3;
    QTextEdit *textEdit;
    QPushButton *pushButton_4;
    QLabel *errorUp;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(580, 363);
        MainWindow->setMinimumSize(QSize(580, 155));
        MainWindow->setMaximumSize(QSize(2000, 2000));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/new/prefix1/resources/chuckya.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        MainWindow->setStyleSheet(QString::fromUtf8("QMainWindow {\n"
"	background-color: rgb(26, 26, 26);\n"
"	color: white;\n"
"}\n"
"QLabel {\n"
"	color: white;\n"
"}\n"
"QPlainTextEdit {\n"
"	background-color: rgb(26, 26, 26);\n"
"	color: white;\n"
"	border-radius: 5px;\n"
"	border-color: white;\n"
"	border-style: solid;\n"
"	border-width: 1px;\n"
"	padding-top: 2px;\n"
"}\n"
"QPushButton {\n"
"border-width: 0px;\n"
"border-radius: 4px;\n"
"color: white;\n"
"background-color: qlineargradient(spread:pad, x1:1, y1:0, x2:1, y2:1, stop:0 rgba(79, 0, 137, 255), stop:1 rgba(144, 0, 255, 255));\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"border-width: 0px;\n"
"border-radius: 4px;\n"
"	background-color: qlineargradient(spread:pad, x1:1, y1:0, x2:1, y2:1, stop:0 rgba(116, 0, 191, 255), 		stop:1 rgba(188, 87, 255, 255));\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"	border-width: 1px;\n"
"	border-color: white;\n"
"	border-style: solid;\n"
"}\n"
"QTextEdit {\n"
"	background-color: rgb(17, 17, 17);\n"
"	color: white;\n"
"	border-radius: 5px;\n"
"	border-color: white;\n"
"	border"
                        "-style: solid;\n"
"	border-width: 1px;\n"
"	padding-top: 2px;\n"
"}\n"
"#pushButton_4 {\n"
"	border-width: 0px;\n"
"	border-radius: 4px;\n"
"	color: white;\n"
"	background-color: qlineargradient(spread:pad, x1:1, y1:0, x2:1, y2:1, stop:0 rgba(171, 0, 0, 255), stop:1 rgba(255, 95, 0, 255));\n"
"}\n"
"#pushButton_4:hover {\n"
"	border-width: 0px;\n"
"	border-radius: 4px;\n"
"	color: white;\n"
"	background-color: qlineargradient(spread:pad, x1:1, y1:0.00284091, x2:1, y2:1, stop:0 rgba(255, 57, 57, 255), stop:1 rgba(255, 156, 98, 255))\n"
"}\n"
"#pushButton_4:pressed {\n"
"	border-width: 1px;\n"
"	border-color: white;\n"
"	border-style: solid;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 27, 49, 16));
        QFont font;
        font.setPointSize(13);
        label->setFont(font);
        plainTextEdit = new QPlainTextEdit(centralwidget);
        plainTextEdit->setObjectName("plainTextEdit");
        plainTextEdit->setGeometry(QRect(70, 20, 401, 31));
        QFont font1;
        font1.setPointSize(10);
        plainTextEdit->setFont(font1);
        plainTextEdit->setReadOnly(true);
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(480, 20, 80, 31));
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(480, 63, 80, 31));
        plainTextEdit_2 = new QPlainTextEdit(centralwidget);
        plainTextEdit_2->setObjectName("plainTextEdit_2");
        plainTextEdit_2->setGeometry(QRect(150, 63, 321, 31));
        plainTextEdit_2->setFont(font1);
        plainTextEdit_2->setReadOnly(true);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 67, 131, 21));
        label_2->setFont(font);
        backedUp = new QLabel(centralwidget);
        backedUp->setObjectName("backedUp");
        backedUp->setGeometry(QRect(20, 110, 131, 21));
        backedUp->setFont(font);
        backedUp->setStyleSheet(QString::fromUtf8("color: rgb(0, 170, 0);"));
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(149, 105, 411, 31));
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(20, 150, 541, 161));
        QFont font2;
        font2.setPointSize(11);
        textEdit->setFont(font2);
        textEdit->setReadOnly(true);
        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(20, 320, 541, 31));
        pushButton_4->setStyleSheet(QString::fromUtf8(""));
        errorUp = new QLabel(centralwidget);
        errorUp->setObjectName("errorUp");
        errorUp->setGeometry(QRect(20, 110, 81, 21));
        errorUp->setFont(font);
        errorUp->setStyleSheet(QString::fromUtf8("color: rgb(255, 0, 0);"));
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "SM64 Backuper", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "ROM:", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "Browse...", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "Browse...", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Backup location:", nullptr));
        backedUp->setText(QCoreApplication::translate("MainWindow", "Backed up!", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "Backup!", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "Restore Version", nullptr));
        errorUp->setText(QCoreApplication::translate("MainWindow", "Error!", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
