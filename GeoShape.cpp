#include "GeoShape.h"

GeoShape::GeoShape(double d1, double d2) : dim1(d1), dim2(d2) {}

void GeoShape::setDim1(double d) {
     dim1 = d; 
    }
void GeoShape::setDim2(double d) { 
    dim2 = d; 
}

double GeoShape::getDim1() const {
     return dim1; 
    }
double GeoShape::getDim2() const {
     return dim2;
     }

double GeoShape::calculateArea() const {
    return 0;  
}
