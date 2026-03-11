#include "operationfactory.h"
#include "addition.h"
#include "subtraction.h"
#include "multiplication.h"
#include "division.h"

OperationFactory& OperationFactory::getInstance() {
    static OperationFactory instance;
    return instance;
}

OperationFactory::OperationFactory() {

    operations["+"] = std::make_unique<Addition>();
    operations["-"] = std::make_unique<Subtraction>();
    operations["*"] = std::make_unique<Multiplication>();
    operations["/"] = std::make_unique<Division>();
}

std::unique_ptr<Operation> OperationFactory::createOperation(const std::string& operation) {
    auto it = operations.find(operation);
    if (it != operations.end()) {
        switch (operation[0]) {
        case '+': return std::make_unique<Addition>();
        case '-': return std::make_unique<Subtraction>();
        case '*': return std::make_unique<Multiplication>();
        case '/': return std::make_unique<Division>();
        }
    }
    return nullptr;
}
