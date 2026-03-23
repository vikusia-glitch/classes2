#include "spdlog/spdlog.h"
#include "spdlog/sinks/basic_file_sink.h"
#include "figure.h"
#include "circle.h"
#include "rectangle.h"
int main() {
    auto logger = spdlog::basic_logger_mt("task02_logger","../../logs/task02.log");
    logger->set_pattern("%Y-%m-%d %H:%M:%S.%e [%l] %v");
    logger->set_level(spdlog::level::debug);
    spdlog::set_default_logger(logger);
    Figure* f[2];
    f[0] = new Circle(5);
    f[1] = new Rectangle(2, 4);
    for (int i = 0; i < 2; i++) {
        spdlog::info("\n Элемент {}", i);
        spdlog::info("area() = {}", f[i]->area());
        spdlog::info("perimetr() = {}", f[i]->perimetr());
        f[i]->info();
    }
    for (int i = 0; i < 2; i++) {
        delete f[i];
    }
    Circle circles[2] = {Circle(5), Circle(3)};

    for (int i = 0; i < 2; i++) {
        spdlog::info("\nЭлемент [{}]", i);
        spdlog::info("area() = {}", circles[i].area());
        spdlog::info("perimetr() = {}", circles[i].perimetr());
        circles[i].info();
    }
    return 0;

}