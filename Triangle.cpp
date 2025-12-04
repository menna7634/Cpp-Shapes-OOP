#include "Triangle.h"

Triangle::Triangle(double base, double height)
    : GeoShape(base, height) {}

double Triangle::calculateArea() const {
    return 0.5 * dim1 * dim2;
}
