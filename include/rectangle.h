#pragma once
#include "figure.h"
class Rectangle : public Figure {
private:
    double width;
    double height;
public:
    Rectangle(double w, double h);
    ~Rectangle();
    double area() const override;
    //double perimetr() override;
    //void info() override;
    double perimetr() const override;
    void info() const override;
};