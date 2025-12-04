#include "Circle.h"

Circle::Circle(double r)
    : GeoShape(r, 0) {}

void Circle::setRadius(double r) {
    dim1 = r;
}

double Circle::getRadius() const {
    return dim1;
}

double Circle::calculateArea() const {
    return 3.14159 * dim1 * dim1;
}
