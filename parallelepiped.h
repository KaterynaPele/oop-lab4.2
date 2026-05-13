#ifndef PARALLELEPIPED_H
#define PARALLELEPIPED_H

#include "IShape.h"

class Parallelepiped : public IShape
{
private:
    double x, y, z;

public:
    Parallelepiped();
    void readData() override;
    double surfaceArea() const override;
    const char* typeName() const override;
};

#endif
