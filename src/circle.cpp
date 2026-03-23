#include "circle.h"
#include <cmath>

Circle::Circle(double r) : radius(r) {
        spdlog::info("констурктор круга вызван, радиус = {}", r);
    }
    Circle::~Circle() {
        spdlog::debug("деструткор круга вызван");
    }
    double Circle::area() const {
        return M_PI *radius *radius;
    }
    //double Circle::perimetr() {
        //return 2* M_PI *radius;
    //}
double Circle::perimetr() const {
    return 2* M_PI *radius;
}
    //void Circle::info () {
        //spdlog::info("круг радиуса = {}", radius);
        //spdlog::info("площадь = {}", area());
       // spdlog::info("периметр = {}", perimetr());
    //}
void Circle::info() const  {
    spdlog::info("круг радиуса = {}", radius);
    spdlog::info("площадь = {}", area());
    spdlog::info("периметр = {}", perimetr());
}


