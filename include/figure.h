#pragma once
#include "spdlog/spdlog.h"
#include <iostream>

class Figure {
public:
    Figure();
    virtual ~Figure();
    virtual double area() const = 0;
    //virtual double perimetr();
    //virtual void info();
    virtual double perimetr() const = 0;
    virtual void info() const = 0;
};
