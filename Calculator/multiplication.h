#ifndef MULTIPLICATION_H
#define MULTIPLICATION_H

#include "operation.h"

class Multiplication : public Operation {
public:
    double compute(double x, double y) override;
};

#endif
