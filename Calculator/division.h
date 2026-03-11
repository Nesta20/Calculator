#ifndef DIVISION_H
#define DIVISION_H

#include "operation.h"
#include <stdexcept>

class Division : public Operation {
public:
    double compute(double x, double y) override;
};

#endif
