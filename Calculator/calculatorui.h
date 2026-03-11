#ifndef CALCULATORUI_H
#define CALCULATORUI_H

#include <QMainWindow>
#include <QDoubleSpinBox>
#include <QPushButton>
#include <QLCDNumber>

class CalculatorUI : public QMainWindow {
    Q_OBJECT

public:
    explicit CalculatorUI(QWidget *parent = nullptr);
    ~CalculatorUI() override = default;

private slots:
    void handleOperation();
    void clear();

private:
    QDoubleSpinBox *num1Input;
    QDoubleSpinBox *num2Input;
    QLCDNumber *resultDisplay;
    QPushButton *addButton;
    QPushButton *subButton;
    QPushButton *mulButton;
    QPushButton *divButton;
    QPushButton *clearButton;

    void setupUI();
    void connectSignals();
};

#endif
