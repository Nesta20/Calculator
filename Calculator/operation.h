#ifndef OPERATION_H
#define OPERATION_H

class Operation {
public:
    virtual ~Operation() = default;  // Default implementation
    virtual double compute(double x, double y) = 0;
};

#endif
