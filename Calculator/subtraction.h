#ifndef SUBTRACTION_H
#define SUBTRACTION_H

#include "operation.h"

class Subtraction : public Operation {
public:
    double compute(double x, double y) override;
};

#endif
