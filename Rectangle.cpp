#include "Rectangle.h"

Rectangle::Rectangle(double w, double h)
    : GeoShape(w, h) {}

double Rectangle::calculateArea() const {
    return dim1 * dim2;
}
