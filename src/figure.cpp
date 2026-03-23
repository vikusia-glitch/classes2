#include "figure.h"
Figure::Figure() {
    spdlog::debug("вызван конструткор фигуры");
}
Figure::~Figure() {
    spdlog::debug("вызван деструктор фигуры");
}
//void Figure::info const() {
    //spdlog::info("создали фигуру");
//}
//double Figure::perimetr()  {
    //spdlog::debug("Figure::perimetr() - базовая реализация");
    //return 0;
//}
