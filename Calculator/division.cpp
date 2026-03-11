#include "division.h"
#include <stdexcept>

double Division::compute(double x, double y) {
    if (y == 0) {
        throw std::runtime_error("Division by zero");
    }
    return x / y;
}
