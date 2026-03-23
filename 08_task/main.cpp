#include "spdlog/spdlog.h"
#include "spdlog/sinks/basic_file_sink.h"
#include "figure.h"
#include "circle.h"
int main() {
    auto logger = spdlog::basic_logger_mt("task08_logger","../../logs/task08.log");
    logger->set_pattern("%Y-%m-%d %H:%M:%S.%e [%l] %v");
    logger->set_level(spdlog::level::debug);
    spdlog::set_default_logger(logger);

    spdlog::info("cделали Circle c1(5):");
    Circle c1(5);

    spdlog::info("сделали Circle c2(7):");
    Circle c2(7);

    spdlog::info("сделали Circle c3(3):");
    Circle c3(3);
    void* ad_c1 = (void*)&c1;
    void* ad_c2 = (void*)&c2;
    void* ad_c3 = (void*)&c3;
    spdlog::info("Адреса объектов:");
    spdlog::info("  &c1 = {}", ad_c1);
    spdlog::info("  &c2 = {}", ad_c2);
    spdlog::info("  &c3 = {}", ad_c3);
    void** vptr_c1 = (void**)&c1;
    void** vptr_c2 = (void**)&c2;
    void** vptr_c3 = (void**)&c3;
    if (*vptr_c1 == *vptr_c2 && *vptr_c2 == *vptr_c3) {
        spdlog::info("vptr из c1, c2, c3 ОДИНАКОВЫЕ");
    } else {
        spdlog::info("vptr РАЗНЫЕ");
    }
    void** vtable = (void**)*vptr_c1;
    spdlog::info("vtable Circle находится тут: {}", (void*)vtable);
    spdlog::info("\n (адреса функций):");
    spdlog::info("  vtable[0] (destructor) = {}", vtable[0]);
    spdlog::info("  vtable[1] (area) = {}", vtable[1]);
    spdlog::info("  vtable[2] (perimetr) = {}", vtable[2]);

    spdlog::info("c1.area():");
    double a1 = c1.area();
    spdlog::info("Результат: {}", a1);

    spdlog::info("\nc2.area():");
    double a2 = c2.area();
    spdlog::info("Результат: {}", a2);

    spdlog::info("\nc3.area():");
    double a3 = c3.area();
    spdlog::info("Результат: {}", a3);

    return 0;
}
