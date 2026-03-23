#include <cmath>
#include "spdlog/spdlog.h"
#include "spdlog/sinks/basic_file_sink.h"

class Figure {
public:
    Figure() {
        spdlog::debug("конструктор Figure");
    }
    virtual ~Figure() {
        spdlog::debug("деструктор Figure");
    }
    virtual double area() const {
        return 0;
    }
    virtual double perimetr() const {
        return 0;
    }
    virtual void info() const {
        spdlog::info("Это базовая фигура");
    }
};
class Circle : public Figure {
private:
    double radius;
public:
    Circle(double r) : radius(r) {
        spdlog::info("конструктор");
    }
    ~Circle() {
    spdlog::debug("деструктор Circle");
    }    double area() const override {
        return M_PI * radius * radius;
    }
    double perimetr() const override {
        return 2 * M_PI * radius;
    }
    void info() const override {
        spdlog::info("круг с radius = {}", radius);
        spdlog::info("  area = {}", area());
        spdlog::info("  perimetr = {}", perimetr());
    }
};

int main() {
    auto logger = spdlog::basic_logger_mt("task05_logger","../../logs/task05.log");
    logger->set_pattern("%Y-%m-%d %H:%M:%S.%e [%l] %v");
    logger->set_level(spdlog::level::debug);
    spdlog::set_default_logger(logger);
    Circle c(5);
    c.info();
    spdlog::info("c.area() = {}", c.area());
    spdlog::info("c.perimetr() = {}", c.perimetr());
    Figure f = c;
    f.perimetr();
    spdlog::info("f.area() = {}", f.area());
    spdlog::info("f.perimetr() = {}", f.perimetr());
    spdlog::info("\n результаты отличаются произошла срезка!");
    c.info();
    f.info();
    return 0;
}

