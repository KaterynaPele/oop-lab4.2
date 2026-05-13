#ifndef TETRAHEDRON_H
#define TETRAHEDRON_H

#include "IShape.h"

class Tetrahedron : public IShape
{
private:
    double edge;

public:
    Tetrahedron();
    void readData() override;
    double surfaceArea() const override;
    const char* typeName() const override;
};

#endif
