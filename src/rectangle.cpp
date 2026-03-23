#include "rectangle.h"
Rectangle::Rectangle(double w, double h) : width(w), height(h) {
    spdlog::info("вызван конструктор прямоугольника, ширина = {}, высота = {}", w, h);
}
Rectangle::~Rectangle() {
    spdlog::debug("вызван деструктор прямоугольника");
}
double Rectangle::area() const {
    return width * height;
}
//double Rectangle::perimetr() {
    //return 2 * (width + height);
//}
double Rectangle::perimetr() const {
    return 2 * (width + height);
}
//void Rectangle::info() {
    //spdlog::info("прямоугольник с шириной = {}, высотой = {}", width, height);
   // spdlog::info("площадь = {}", area());
   // spdlog::info("периметр = {}", perimetr());
//}
void Rectangle::info() const {
    spdlog::info("прямоугольник с шириной = {}, высотой = {}", width, height);
    spdlog::info("площадь = {}", area());
    spdlog::info("периметр = {}", perimetr());
}