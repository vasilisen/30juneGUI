#pragma once
#include <cmath>
#include <string>

namespace Labs {
    inline double task1_hypotenuse(double a, double b) {
        return std::sqrt(a * a + b * b);
    }

    inline double task2_function(double x) {
        if (x > 0) return std::sin(x);
        return std::cos(x);
    }
}
