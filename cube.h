#ifndef CUBE_H
#define CUBE_H

#include "IShape.h"

class Cube : public IShape
{
private:
    double edge;

public:
    Cube();
    void readData() override;
    double surfaceArea() const override;
    const char* typeName() const override;
};

#endif
