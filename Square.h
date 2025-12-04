#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

class Square : private Rectangle {
public:
    Square(double side = 0);

    void setSide(double s);
    double getSide() const;

    double calculateArea() const;
};

#endif
