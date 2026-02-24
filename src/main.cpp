#include <iostream>
#include <string>

#include "text_mode.h"
#include "add_mode.h"
#include "stats_mode.h"

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: ./analyzer <mode> [arguments]" << std::endl;
        return 1;
    }

    std::string mode_str = argv[1];

    const int mode =
        (mode_str == "text")  ? 1 :
        (mode_str == "add")   ? 2 :
        (mode_str == "stats") ? 3 : 0;

    switch (mode) {
        case 1:
            text_mode::run(argc, argv);
            return 0;
        case 2:
            add_mode::run(argc, argv);
            return 0;
        case 3:
            stats_mode::run(argc, argv);
            return 0;
        default:
            std::cout << "Invalid mode" << std::endl;
            return 1;
    }
}
