#include "Cube.h"
#include "InputUtils.h"

Cube::Cube() : edge(0.0) {}

void Cube::readData()
{
    edge = readPositive("Enter cube edge: ");
}

double Cube::surfaceArea() const
{
    return 6.0 * edge * edge;
}

const char* Cube::typeName() const
{
    return "Cube";
}
