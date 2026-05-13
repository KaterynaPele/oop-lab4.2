#include "Parallelepiped.h"
#include "InputUtils.h"

Parallelepiped::Parallelepiped() : x(0.0), y(0.0), z(0.0) {}

void Parallelepiped::readData()
{
    x = readPositive("Enter parallelepiped x: ");
    y = readPositive("Enter parallelepiped y: ");
    z = readPositive("Enter parallelepiped z: ");
}

double Parallelepiped::surfaceArea() const
{
    return 2.0 * (x * y + x * z + y * z);
}

const char* Parallelepiped::typeName() const
{
    return "Parallelepiped";
}
