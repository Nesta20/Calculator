#ifndef OPERATIONFACTORY_H
#define OPERATIONFACTORY_H

#include "operation.h"
#include <memory>
#include <map>
#include <string>

class OperationFactory {
public:
    static OperationFactory& getInstance();
    std::unique_ptr<Operation> createOperation(const std::string& operation);


    OperationFactory(const OperationFactory&) = delete;
    OperationFactory& operator=(const OperationFactory&) = delete;

private:
    OperationFactory();
    std::map<std::string, std::unique_ptr<Operation>> operations;
};

#endif
