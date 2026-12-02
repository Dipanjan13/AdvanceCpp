#include <iostream>
#include "calculator.h"
#include "maths.h"
#include "physics.h"
#include "spdlog/spdlog.h"

int main() 
{
    Calculator calc;
    double num1, num2;
    char op;

    std::cout << "Enter expression (e.g., 5 + 3): ";
    if (!(std::cin >> num1 >> op >> num2)) {
        std::cout << "Invalid input format.\n";
        return 1;
    }

    try {
        double result = 0.0;
        switch (op) {
            case '+': result = calc.add(num1, num2); break;
            case '-': result = calc.subtract(num1, num2); break;
            case '*': result = calc.multiply(num1, num2); break;
            case '/': result = calc.divide(num1, num2); break;
            default:
                std::cout << "Unsupported operator.\n";
                return 1;
        }
        std::cout << "Result: " << result << "\n";
    } catch (const std::invalid_argument& e) {
        std::cout << e.what() << "\n";
    }

    std::cout << "Cube of " << num1 << " is: " << MathFunctions::cube(num1) << "\n";
    std::cout << "Square of " << num1 << " is: " << MathFunctions::square(num1) << "\n";

    #ifdef ADVANCED_MATH
    std::cout << "Power of " << num1 << " raised to " << static_cast<int>(num2) << " is: " 
              << MathFunctions::power(num1, static_cast<int>(num2)) << "\n";
    #endif // ADVANCED_MATH

    double mass = 10.0;        // kg
    double acceleration = 5.0; // m/s^2
    double velocity = 4.0;     // m/s
    double height = 15.0;      // m

    std::cout << "Force: " << physics::calculateForce(mass, acceleration) << " N\n";
    std::cout << "Kinetic Energy: " << physics::calculateKineticEnergy(mass, velocity) << " J\n";
    std::cout << "Potential Energy: " << physics::calculatePotentialEnergy(mass, height) << " J\n";

    // Log directly using the global default logger (outputs to stdout)
    spdlog::info("Welcome to spdlog!");
    spdlog::warn("Easy padding in numbers like {:08d}", 12);
    spdlog::error("Some error message with arg: {}", 42);
    
    // Change global log level (debug messages won't show unless set)
    spdlog::set_level(spdlog::level::debug);
    spdlog::debug("This debug message is now visible.");

    return 0;
}
