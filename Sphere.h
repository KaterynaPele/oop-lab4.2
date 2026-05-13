#ifndef SPHERE_H
#define SPHERE_H

#include "IShape.h"

class Sphere : public IShape
{
private:
    double radius;

public:
    Sphere();
    void readData() override;
    double surfaceArea() const override;
    const char* typeName() const override;
};

#endif
