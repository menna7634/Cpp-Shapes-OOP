#ifndef CIRCLE_H
#define CIRCLE_H

#include "GeoShape.h"

class Circle : private GeoShape {
public:
    Circle(double r = 0);

    void setRadius(double r);
    double getRadius() const;

    double calculateArea() const;
};

#endif
