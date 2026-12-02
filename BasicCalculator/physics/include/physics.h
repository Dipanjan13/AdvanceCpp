#ifndef PHYSICS_H
#define PHYSICS_H

namespace physics {

    #if defined(_WIN32) || defined(_WIN64)
        #ifdef PHYSICS_EXPORTS
            #define PHYSICS_API __declspec(dllexport)
        #else
            #define PHYSICS_API __declspec(dllimport)
        #endif
    #elif defined(__linux__) || defined(__APPLE__)
        #define PHYSICS_API __attribute__((visibility("default")))
    #endif

    // Calculates Force: F = m * a
    PHYSICS_API double calculateForce(double mass, double acceleration);

    // Calculates Kinetic Energy: KE = 0.5 * m * v^2
    PHYSICS_API double calculateKineticEnergy(double mass, double velocity);

    // Calculates Gravitational Potential Energy: PE = m * g * h
    // Defaults to Earth's standard gravity (9.81 m/s^2) if not specified
    PHYSICS_API double calculatePotentialEnergy(double mass, double height, double gravity = 9.8);

} // namespace physics

#endif // PHYSICS_H