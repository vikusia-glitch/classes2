#pragma once
#include "figure.h"
class Circle : public Figure {
private:
    double radius;
public:
    Circle(double r);
    ~Circle();
    double area() const override;
    //double perimetr() override;
    //void info() override;
    double perimetr() const override;
    void info() const override;
};


