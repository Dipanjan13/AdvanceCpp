#include "physics.h"

namespace physics {

    double calculateForce(double mass, double acceleration) 
    {
        return mass * acceleration;
    }

    double calculateKineticEnergy(double mass, double velocity) 
    {
        return 0.5 * mass * velocity * velocity;
    }

    double calculatePotentialEnergy(double mass, double height, double gravity) 
    {
        return mass * gravity * height;
    }

} // namespace physics