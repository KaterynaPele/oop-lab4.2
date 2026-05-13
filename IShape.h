#ifndef ISHAPE_H
#define ISHAPE_H

class IShape
{
public:
    virtual void readData() = 0;
    virtual double surfaceArea() const = 0;
    virtual const char* typeName() const = 0;
    virtual ~IShape() = 0;
};

inline IShape::~IShape() {}

#endif
