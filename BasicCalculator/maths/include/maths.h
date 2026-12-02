#ifndef MATHS_H
#define MATHS_H

#include <stdexcept>

namespace MathFunctions {
    double cube(double x);

    #ifdef ADVANCED_MATH
    double power(double base, int exponent);
    #endif // ADVANCED_MATH 
    double square(double x);
}



#endif // MATHS_H