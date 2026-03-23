#include "spdlog/spdlog.h"
#include "spdlog/sinks/basic_file_sink.h"
#include <cmath>

class Figure {
public:
    Figure() {
        spdlog::info("конструктор FigureVir");
        double a = area();
        spdlog::info("area() вернула: {}", a);
        spdlog::info("конструктор Figure закончился");

    }
    virtual ~Figure() {
        spdlog::info("деструктор FigureVir");
    }
    virtual double area() const {
        spdlog::info("  Figure::area() вызвана");
        return 0;
    }
    virtual void info() const {
        spdlog::info("Это Figure");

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
        spdlog::info("  Circle::area() вызвана, radius = {}", radius);
        return M_PI * radius * radius;
    }

    void info() const override {
        spdlog::info("Это Circle с radius = {}", radius);
    }
};
int main() {
    auto logger = spdlog::basic_logger_mt("task07_logger","../../logs/task07.log");
    logger->set_pattern("%Y-%m-%d %H:%M:%S.%e [%l] %v");
    logger->set_level(spdlog::level::debug);
    spdlog::set_default_logger(logger);
    Circle circle(5);
    double a = circle.area();
    circle.info();
    return 0;
}
