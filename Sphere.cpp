#include "Sphere.h"
#include "InputUtils.h"

Sphere::Sphere() : radius(0.0) {}

void Sphere::readData()
{
    radius = readPositive("Enter sphere radius: ");
}

double Sphere::surfaceArea() const
{
    constexpr double PI = 3.14159265358979323846;
    return 4.0 * PI * radius * radius;
}

const char* Sphere::typeName() const
{
    return "Sphere";
}
