#include "calc.h"
#include "ui_calc.h"
#include <QPushButton>
#include <QRegularExpression>  // Qt 6 replacement for QRegExp

// Holds current value of calculation
double calcVal = 0.0;

// Will define if this was the last math button clicked
bool divTrigger = false;
bool multTrigger = false;
bool addTrigger = false;
bool subTrigger = false;

// Constructor
Calc::Calc(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::Calculator)  // <-- Ui class matches your .ui
{
    // Setup the UI
    ui->setupUi(this);

    // Initialize display to 0
    ui->Display->setText(QString::number(calcVal));

    // Array to hold number buttons 0-9
    QPushButton *numButtons[10];

    for (int i = 0; i < 10; ++i) {
        QString butName = "Button" + QString::number(i);  // Button0...Button9
        numButtons[i] = Calc::findChild<QPushButton *>(butName);

        if (numButtons[i]) {
            connect(numButtons[i], &QPushButton::released, this, &Calc::NumPressed);
        }
    }

    // Connect math buttons
    connect(ui->Add, &QPushButton::released, this, &Calc::MathButtonPressed);
    connect(ui->Subtract, &QPushButton::released, this, &Calc::MathButtonPressed);
    connect(ui->Multiply, &QPushButton::released, this, &Calc::MathButtonPressed);
    connect(ui->Divide, &QPushButton::released, this, &Calc::MathButtonPressed);

    // Connect equals and change sign
    connect(ui->Equals, &QPushButton::released, this, &Calc::EqualButtonPressed);
    connect(ui->ChangeSign, &QPushButton::released, this, &Calc::ChangeNumberSign);
}

// Destructor
Calc::~Calc() {
    delete ui;
}

// Number button pressed
void Calc::NumPressed() {
    QPushButton *button = qobject_cast<QPushButton*>(sender());
    if (!button) return;

    QString butVal = button->text();
    QString displayVal = ui->Display->text();

    if (displayVal.toDouble() == 0.0) {
        ui->Display->setText(butVal);
    } else {
        QString newVal = displayVal + butVal;
        double dblNewVal = newVal.toDouble();
        ui->Display->setText(QString::number(dblNewVal, 'g', 16));
    }
}

// Math button pressed
void Calc::MathButtonPressed() {
    divTrigger = multTrigger = addTrigger = subTrigger = false;

    calcVal = ui->Display->text().toDouble();

    QPushButton *button = qobject_cast<QPushButton*>(sender());
    if (!button) return;

    QString butVal = button->text();

    if (butVal == "/") divTrigger = true;
    else if (butVal == "*") multTrigger = true;
    else if (butVal == "+") addTrigger = true;
    else subTrigger = true;

    ui->Display->setText("");
}

// Equals button pressed
void Calc::EqualButtonPressed() {
    double solution = 0.0;
    double dblDisplayVal = ui->Display->text().toDouble();

    if (addTrigger || subTrigger || multTrigger || divTrigger) {
        if (addTrigger) solution = calcVal + dblDisplayVal;
        else if (subTrigger) solution = calcVal - dblDisplayVal;
        else if (multTrigger) solution = calcVal * dblDisplayVal;
        else solution = calcVal / dblDisplayVal;
    }

    ui->Display->setText(QString::number(solution));
}

// Change number sign
void Calc::ChangeNumberSign() {
    QString displayVal = ui->Display->text();

    // Qt 6 compatible regex
    QRegularExpression reg("[-+]?[0-9.]*");

    if (reg.match(displayVal).hasMatch()) {
        double dblDisplayVal = displayVal.toDouble();
        dblDisplayVal *= -1;
        ui->Display->setText(QString::number(dblDisplayVal));
    }
}
