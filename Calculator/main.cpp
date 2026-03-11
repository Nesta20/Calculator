#include "calculatorui.h"
#include <QApplication>

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);

    CalculatorUI calculator;
    calculator.show();

    return a.exec();
}
