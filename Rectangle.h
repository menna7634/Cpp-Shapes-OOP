#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "GeoShape.h"

class Rectangle : public GeoShape {
public:
    Rectangle(double w = 0, double h = 0);

    double calculateArea() const override;
};

#endif
