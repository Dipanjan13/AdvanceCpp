#include "maths.h"

namespace MathFunctions
{
    double cube(double x) 
    {
        return x * x * x;
    }
#ifdef ADVANCED_MATH
    double power(double base, int exponent) 
    {
        if (exponent < 0) 
        {
            throw std::invalid_argument("Exponent must be non-negative.");
        }
        double result = 1.0;
        for (int i = 0; i < exponent; ++i) 
        {
            result *= base;
        }
        return result;
    }
#endif // ADVANCED_MATH
    double square(double x) 
    {
        return x * x;
    }
}