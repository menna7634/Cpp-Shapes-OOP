#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "GeoShape.h"

class Triangle : public GeoShape {
public:
    Triangle(double base = 0, double height = 0);

    double calculateArea() const override;
};

#endif
