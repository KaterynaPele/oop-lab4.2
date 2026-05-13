#include <iostream>
#include <iomanip>
#include <typeinfo>

#include "IShape.h"
#include "Cube.h"
#include "Parallelepiped.h"
#include "Tetrahedron.h"
#include "Sphere.h"

int main()
{
    IShape* shapes[4];
    shapes[0] = new Cube();
    shapes[1] = new Parallelepiped();
    shapes[2] = new Tetrahedron();
    shapes[3] = new Sphere();

    std::cout << "=== Surface Area Calculator (Interface Version) ===\n\n";
    std::cout << "Enter data for each shape:\n\n";

    for (IShape* shape : shapes)
    {
        std::cout << "[" << shape->typeName() << "]\n";
        shape->readData();
        std::cout << "\n";
    }

    std::cout << "=== Results ===\n\n";
    std::cout << std::fixed << std::setprecision(3);

    for (const IShape* shape : shapes)
    {
        std::cout << "Type (virtual): " << shape->typeName() << '\n';
        std::cout << "Type (RTTI):    " << typeid(*shape).name() << '\n';
        std::cout << "Surface area:   " << shape->surfaceArea() << "\n\n";
    }

    for (IShape* shape : shapes)
    {
        delete shape;
    }

    return 0;
}
