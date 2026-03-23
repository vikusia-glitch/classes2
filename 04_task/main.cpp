#include <iostream>
#include "spdlog/spdlog.h"
#include "spdlog/sinks/basic_file_sink.h"
#include "figure.h"
class FigureNonVirtual {
public:
    FigureNonVirtual() {
        spdlog::debug("вызван конструткор фигуры");
    }
    ~FigureNonVirtual() {
        spdlog::debug("вызван деструктор фигуры");
    }
    double area() const {
        return 0;
    }
    double perimetr() const {
        return 0;
    }
    void info() const {
        spdlog::info("создали фигуру");
    }
};
    int main() {
        auto logger = spdlog::basic_logger_mt("task03_logger","../../logs/task04.log");
        logger->set_pattern("%Y-%m-%d %H:%M:%S.%e [%l] %v");
        logger->set_level(spdlog::level::debug);
        spdlog::set_default_logger(logger);

        spdlog::info("sizeof(Figure) = {} байт", sizeof(Figure));
        spdlog::info("sizeof(FigureNonVirtual) = {} байт", sizeof(FigureNonVirtual));
        spdlog::info("\nразница = {} байт", sizeof(Figure) - sizeof(FigureNonVirtual));
        return 0;
    }



