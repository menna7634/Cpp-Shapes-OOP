#include "Square.h"

Square::Square(double side)
    : Rectangle(side, side) {}

void Square::setSide(double s) {
    Rectangle::setDim1(s);
    Rectangle::setDim2(s);
}

double Square::getSide() const {
    return Rectangle::getDim1();
}

double Square::calculateArea() const {
    return Rectangle::calculateArea();
}
