#include "spdlog/spdlog.h"
#include "spdlog/sinks/basic_file_sink.h"
#include <cmath>
class Figure {
public:
    Figure() {
        spdlog::info("конструктор Figurel");
    }
    ~Figure() {
        spdlog::info("деструктор Figure");
    }
    virtual double area() const {
        return 0;
    }
};
class Circle : public Figure {
private:
    double radius;
public:
    Circle(double r) : radius(r) {
        spdlog::info("конструктор Circle, radius = {}", r);
    }
    ~Circle() {
        spdlog::info("деструктор Circle");
    }
    double area() const override {
        return M_PI * radius * radius;
    }
};
class FigureVir {
public:
    FigureVir() {
        spdlog::info("конструктор FigureVir");
    }
    virtual ~FigureVir() {
        spdlog::info("деструктор FigureVir");
    }
    virtual double area() const {
        return 0;
    }
};
class CircleVir : public FigureVir {
private:
    double radius;
public:
    CircleVir(double r) : radius(r) {
        spdlog::info("конструктор CircleVir, radius = {}", r);
    }
    ~CircleVir() {
        spdlog::info("деструктор CircleVir");
    }
    double area() const override {
        return M_PI * radius * radius;
    }
};
int main() {
    auto logger = spdlog::basic_logger_mt("task06_logger","../../logs/task06.log");
    logger->set_pattern("%Y-%m-%d %H:%M:%S.%e [%l] %v");
    logger->set_level(spdlog::level::debug);
    spdlog::set_default_logger(logger);
    Figure* fig = new Circle(5);
    delete fig; //проблема тк не виртуальный
    FigureVir* fig2 = new CircleVir(7);
    delete fig2; // все нормально
    return 0;
}