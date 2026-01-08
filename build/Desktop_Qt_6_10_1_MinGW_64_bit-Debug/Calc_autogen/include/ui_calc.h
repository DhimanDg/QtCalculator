/********************************************************************************
** Form generated from reading UI file 'calc.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CALC_H
#define UI_CALC_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Calculator
{
public:
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    QPushButton *Button9;
    QPushButton *Button4;
    QPushButton *Multiply;
    QPushButton *Button2;
    QPushButton *Button8;
    QPushButton *Button6;
    QPushButton *Button3;
    QPushButton *Button7;
    QPushButton *MemAdd;
    QPushButton *MemGet;
    QPushButton *Button5;
    QPushButton *Divide;
    QPushButton *MemClear;
    QPushButton *Button1;
    QPushButton *Clear;
    QPushButton *Button0;
    QPushButton *ChangeSign;
    QPushButton *Subtract;
    QPushButton *Equals;
    QLineEdit *Display;
    QPushButton *Add;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Calculator)
    {
        if (Calculator->objectName().isEmpty())
            Calculator->setObjectName("Calculator");
        Calculator->resize(800, 600);
        centralwidget = new QWidget(Calculator);
        centralwidget->setObjectName("centralwidget");
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName("gridLayout");
        Button9 = new QPushButton(centralwidget);
        Button9->setObjectName("Button9");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Button9->sizePolicy().hasHeightForWidth());
        Button9->setSizePolicy(sizePolicy);
        QFont font;
        font.setFamilies({QString::fromUtf8("Unispace")});
        font.setPointSize(16);
        font.setBold(true);
        Button9->setFont(font);
        Button9->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button9, 1, 2, 1, 1);

        Button4 = new QPushButton(centralwidget);
        Button4->setObjectName("Button4");
        sizePolicy.setHeightForWidth(Button4->sizePolicy().hasHeightForWidth());
        Button4->setSizePolicy(sizePolicy);
        Button4->setFont(font);
        Button4->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button4, 2, 2, 1, 1);

        Multiply = new QPushButton(centralwidget);
        Multiply->setObjectName("Multiply");
        sizePolicy.setHeightForWidth(Multiply->sizePolicy().hasHeightForWidth());
        Multiply->setSizePolicy(sizePolicy);
        Multiply->setFont(font);
        Multiply->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Multiply, 2, 3, 1, 1);

        Button2 = new QPushButton(centralwidget);
        Button2->setObjectName("Button2");
        sizePolicy.setHeightForWidth(Button2->sizePolicy().hasHeightForWidth());
        Button2->setSizePolicy(sizePolicy);
        Button2->setFont(font);
        Button2->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button2, 3, 1, 1, 1);

        Button8 = new QPushButton(centralwidget);
        Button8->setObjectName("Button8");
        sizePolicy.setHeightForWidth(Button8->sizePolicy().hasHeightForWidth());
        Button8->setSizePolicy(sizePolicy);
        Button8->setFont(font);
        Button8->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button8, 1, 1, 1, 1);

        Button6 = new QPushButton(centralwidget);
        Button6->setObjectName("Button6");
        sizePolicy.setHeightForWidth(Button6->sizePolicy().hasHeightForWidth());
        Button6->setSizePolicy(sizePolicy);
        Button6->setFont(font);
        Button6->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button6, 2, 0, 1, 1);

        Button3 = new QPushButton(centralwidget);
        Button3->setObjectName("Button3");
        sizePolicy.setHeightForWidth(Button3->sizePolicy().hasHeightForWidth());
        Button3->setSizePolicy(sizePolicy);
        Button3->setFont(font);
        Button3->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button3, 3, 0, 1, 1);

        Button7 = new QPushButton(centralwidget);
        Button7->setObjectName("Button7");
        sizePolicy.setHeightForWidth(Button7->sizePolicy().hasHeightForWidth());
        Button7->setSizePolicy(sizePolicy);
        Button7->setFont(font);
        Button7->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button7, 1, 0, 1, 1);

        MemAdd = new QPushButton(centralwidget);
        MemAdd->setObjectName("MemAdd");
        sizePolicy.setHeightForWidth(MemAdd->sizePolicy().hasHeightForWidth());
        MemAdd->setSizePolicy(sizePolicy);
        MemAdd->setFont(font);
        MemAdd->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(MemAdd, 1, 4, 1, 1);

        MemGet = new QPushButton(centralwidget);
        MemGet->setObjectName("MemGet");
        sizePolicy.setHeightForWidth(MemGet->sizePolicy().hasHeightForWidth());
        MemGet->setSizePolicy(sizePolicy);
        MemGet->setFont(font);
        MemGet->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(MemGet, 3, 4, 1, 1);

        Button5 = new QPushButton(centralwidget);
        Button5->setObjectName("Button5");
        sizePolicy.setHeightForWidth(Button5->sizePolicy().hasHeightForWidth());
        Button5->setSizePolicy(sizePolicy);
        Button5->setFont(font);
        Button5->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button5, 2, 1, 1, 1);

        Divide = new QPushButton(centralwidget);
        Divide->setObjectName("Divide");
        sizePolicy.setHeightForWidth(Divide->sizePolicy().hasHeightForWidth());
        Divide->setSizePolicy(sizePolicy);
        Divide->setFont(font);
        Divide->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Divide, 1, 3, 1, 1);

        MemClear = new QPushButton(centralwidget);
        MemClear->setObjectName("MemClear");
        sizePolicy.setHeightForWidth(MemClear->sizePolicy().hasHeightForWidth());
        MemClear->setSizePolicy(sizePolicy);
        MemClear->setFont(font);
        MemClear->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(MemClear, 2, 4, 1, 1);

        Button1 = new QPushButton(centralwidget);
        Button1->setObjectName("Button1");
        sizePolicy.setHeightForWidth(Button1->sizePolicy().hasHeightForWidth());
        Button1->setSizePolicy(sizePolicy);
        Button1->setFont(font);
        Button1->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button1, 3, 2, 1, 1);

        Clear = new QPushButton(centralwidget);
        Clear->setObjectName("Clear");
        sizePolicy.setHeightForWidth(Clear->sizePolicy().hasHeightForWidth());
        Clear->setSizePolicy(sizePolicy);
        Clear->setFont(font);
        Clear->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Clear, 4, 0, 1, 1);

        Button0 = new QPushButton(centralwidget);
        Button0->setObjectName("Button0");
        sizePolicy.setHeightForWidth(Button0->sizePolicy().hasHeightForWidth());
        Button0->setSizePolicy(sizePolicy);
        Button0->setFont(font);
        Button0->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #ff6d00;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #8A2BE2;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Button0, 4, 1, 1, 1);

        ChangeSign = new QPushButton(centralwidget);
        ChangeSign->setObjectName("ChangeSign");
        sizePolicy.setHeightForWidth(ChangeSign->sizePolicy().hasHeightForWidth());
        ChangeSign->setSizePolicy(sizePolicy);
        ChangeSign->setFont(font);
        ChangeSign->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(ChangeSign, 4, 2, 1, 1);

        Subtract = new QPushButton(centralwidget);
        Subtract->setObjectName("Subtract");
        sizePolicy.setHeightForWidth(Subtract->sizePolicy().hasHeightForWidth());
        Subtract->setSizePolicy(sizePolicy);
        Subtract->setFont(font);
        Subtract->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Subtract, 4, 3, 1, 1);

        Equals = new QPushButton(centralwidget);
        Equals->setObjectName("Equals");
        sizePolicy.setHeightForWidth(Equals->sizePolicy().hasHeightForWidth());
        Equals->setSizePolicy(sizePolicy);
        Equals->setFont(font);
        Equals->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Equals, 4, 4, 1, 1);

        Display = new QLineEdit(centralwidget);
        Display->setObjectName("Display");
        sizePolicy.setHeightForWidth(Display->sizePolicy().hasHeightForWidth());
        Display->setSizePolicy(sizePolicy);
        Display->setFont(font);
        Display->setStyleSheet(QString::fromUtf8("QLineEdit{\n"
"	background-color: gray;\n"
"	border: 1px solid gray;\n"
"	color: #ffffff\n"
"}\n"
"\n"
"\n"
""));
        Display->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        gridLayout->addWidget(Display, 0, 0, 1, 5);

        Add = new QPushButton(centralwidget);
        Add->setObjectName("Add");
        sizePolicy.setHeightForWidth(Add->sizePolicy().hasHeightForWidth());
        Add->setSizePolicy(sizePolicy);
        Add->setFont(font);
        Add->setStyleSheet(QString::fromUtf8("QPushButton{\n"
"	background-color: #C0C0C0;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"}\n"
"QPushButton:pressed {\n"
"	background-color: #A9A9A9;\n"
"	border: 1px solid gray;\n"
"	padding: 5px\n"
"\n"
"}"));

        gridLayout->addWidget(Add, 3, 3, 1, 1);

        Calculator->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Calculator);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        Calculator->setMenuBar(menubar);
        statusbar = new QStatusBar(Calculator);
        statusbar->setObjectName("statusbar");
        Calculator->setStatusBar(statusbar);

        retranslateUi(Calculator);

        QMetaObject::connectSlotsByName(Calculator);
    } // setupUi

    void retranslateUi(QMainWindow *Calculator)
    {
        Calculator->setWindowTitle(QCoreApplication::translate("Calculator", "Calculator", nullptr));
        Button9->setText(QCoreApplication::translate("Calculator", "9", nullptr));
        Button4->setText(QCoreApplication::translate("Calculator", "4", nullptr));
        Multiply->setText(QCoreApplication::translate("Calculator", "*", nullptr));
        Button2->setText(QCoreApplication::translate("Calculator", "2", nullptr));
        Button8->setText(QCoreApplication::translate("Calculator", "8", nullptr));
        Button6->setText(QCoreApplication::translate("Calculator", "6", nullptr));
        Button3->setText(QCoreApplication::translate("Calculator", "3", nullptr));
        Button7->setText(QCoreApplication::translate("Calculator", "7", nullptr));
        MemAdd->setText(QCoreApplication::translate("Calculator", "M+", nullptr));
        MemGet->setText(QCoreApplication::translate("Calculator", "M", nullptr));
        Button5->setText(QCoreApplication::translate("Calculator", "5", nullptr));
        Divide->setText(QCoreApplication::translate("Calculator", "/", nullptr));
        MemClear->setText(QCoreApplication::translate("Calculator", "M-", nullptr));
        Button1->setText(QCoreApplication::translate("Calculator", "1", nullptr));
        Clear->setText(QCoreApplication::translate("Calculator", "AC", nullptr));
        Button0->setText(QCoreApplication::translate("Calculator", "0", nullptr));
        ChangeSign->setText(QCoreApplication::translate("Calculator", "+/-", nullptr));
        Subtract->setText(QCoreApplication::translate("Calculator", "-", nullptr));
        Equals->setText(QCoreApplication::translate("Calculator", "=", nullptr));
        Display->setText(QCoreApplication::translate("Calculator", "0.0", nullptr));
        Add->setText(QCoreApplication::translate("Calculator", "+", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Calculator: public Ui_Calculator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALC_H
