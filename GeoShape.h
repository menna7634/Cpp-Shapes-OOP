#ifndef GEOSHAPE_H
#define GEOSHAPE_H

class GeoShape {
protected:
    double dim1, dim2;

public:
    GeoShape(double d1 = 0, double d2 = 0);

    void setDim1(double d);
    void setDim2(double d);

    double getDim1() const;
    double getDim2() const;

    virtual double calculateArea() const;
};

#endif
