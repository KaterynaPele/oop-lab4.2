#include "Tetrahedron.h"
#include "InputUtils.h"
#include <cmath>

Tetrahedron::Tetrahedron() : edge(0.0) {}

void Tetrahedron::readData()
{
    edge = readPositive("Enter tetrahedron edge: ");
}

double Tetrahedron::surfaceArea() const
{
    return edge * edge * std::sqrt(3.0);
}

const char* Tetrahedron::typeName() const
{
    return "Tetrahedron";
}
