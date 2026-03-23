#include "spdlog/spdlog.h"
#include "spdlog/sinks/basic_file_sink.h"
#include "figure.h"
#include "circle.h"
#include "rectangle.h"
int main() {
    auto logger = spdlog::basic_logger_mt("task03_logger","../../logs/task03.log");
    logger->set_pattern("%Y-%m-%d %H:%M:%S.%e [%l] %v");
    logger->set_level(spdlog::level::debug);
    spdlog::set_default_logger(logger);
    spdlog::info("\n раннее связывание");
    Circle c(5);
    Rectangle r(2, 4);
    logger->info("круг площадью: {}", c.area());
    logger->info("круг периметром: {}", c.perimetr());
    c.info();
    logger->info("прямоугольник площадью: {}", r.area());
    logger->info("прямоугольник периметром: {}", r.perimetr());
    r.info();
    spdlog::info("\n позднее связывание");

    Figure* f1 = new Circle(3);
    Figure* f2 = new Rectangle(6, 7);

    spdlog::info("f1->area() вызвали площадь: {}", f1->area());
    spdlog::info("f1->perimetr() вызвали периметр: {}", f1->perimetr());
    f1->info();

    spdlog::info("f2->area() вызвали площадь: {}", f2->area());
    spdlog::info("f2->perimetr() вызвали периметр: {}", f2->perimetr());
    f2->info();
    delete f1;
    delete f2;

    return 0;
}