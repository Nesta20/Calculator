#include "calculatorui.h"
#include "operationfactory.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QMessageBox>

CalculatorUI::CalculatorUI(QWidget *parent) : QMainWindow(parent) {
    setupUI();
    connectSignals();
    setWindowTitle("Simple Calculator");
    setFixedSize(400, 300);
}

void CalculatorUI::setupUI() {
    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);

    QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);


    num1Input = new QDoubleSpinBox(this);
    num1Input->setRange(-1e308, 1e308);
    num1Input->setDecimals(10);

    num2Input = new QDoubleSpinBox(this);
    num2Input->setRange(-1e308, 1e308);
    num2Input->setDecimals(10);


    addButton = new QPushButton("+", this);
    subButton = new QPushButton("-", this);
    mulButton = new QPushButton("*", this);
    divButton = new QPushButton("/", this);
    clearButton = new QPushButton("Clear", this);


    QHBoxLayout *buttonLayout = new QHBoxLayout();
    buttonLayout->addWidget(addButton);
    buttonLayout->addWidget(subButton);
    buttonLayout->addWidget(mulButton);
    buttonLayout->addWidget(divButton);


    resultDisplay = new QLCDNumber(this);
    resultDisplay->setDigitCount(12);


    mainLayout->addWidget(num1Input);
    mainLayout->addWidget(num2Input);
    mainLayout->addLayout(buttonLayout);
    mainLayout->addWidget(resultDisplay);
    mainLayout->addWidget(clearButton);
}

void CalculatorUI::connectSignals() {
    connect(addButton, &QPushButton::clicked, this, &CalculatorUI::handleOperation);
    connect(subButton, &QPushButton::clicked, this, &CalculatorUI::handleOperation);
    connect(mulButton, &QPushButton::clicked, this, &CalculatorUI::handleOperation);
    connect(divButton, &QPushButton::clicked, this, &CalculatorUI::handleOperation);
    connect(clearButton, &QPushButton::clicked, this, &CalculatorUI::clear);
}

void CalculatorUI::handleOperation() {
    QPushButton *senderButton = qobject_cast<QPushButton*>(sender());
    if (!senderButton) return;

    QString op = senderButton->text();
    double x = num1Input->value();
    double y = num2Input->value();

    try {
        auto operation = OperationFactory::getInstance().createOperation(op.toStdString());
        if (operation) {
            double result = operation->compute(x, y);
            resultDisplay->display(result);
        }
    } catch (const std::exception& e) {
        QMessageBox::critical(this, "Error", e.what());
        resultDisplay->display("Error");
    }
}

void CalculatorUI::clear() {
    num1Input->setValue(0);
    num2Input->setValue(0);
    resultDisplay->display(0);
}
