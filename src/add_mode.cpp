#include <iostream>
#include <string>
#include <cctype>

#include "add_mode.h"

namespace add_mode {

int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

std::string add(std::string a, std::string b) {
    return a + b;
}

static bool only_digits(const std::string& s) {
    if (s.empty()) return false;
    for (char ch : s) {
        const unsigned char uc = static_cast<unsigned char>(ch);
        if (!std::isdigit(uc)) return false;
    }
    return true;
}

void run(int argc, char* argv[]) {
    if (argc < 4) {
        std::cout << "Usage: ./analyzer <mode> [arguments]" << std::endl;
        return;
    }

    std::string a = argv[2];
    std::string b = argv[3];

    std::string result_str;

    // If both contain only digits -> int
    if (only_digits(a) && only_digits(b)) {
        int ai = std::stoi(a);
        int bi = std::stoi(b);
        int r = add(ai, bi);
        result_str = std::to_string(r);
    }
    // If either contains a decimal point -> double
    else if (a.find('.') != std::string::npos || b.find('.') != std::string::npos) {
        double ad = std::stod(a);
        double bd = std::stod(b);
        double r = add(ad, bd);
        result_str = std::to_string(r);
    }
    // Otherwise -> string
    else {
        result_str = add(a, b);
    }

    std::cout << "Result: " << result_str << std::endl;
}

} // namespace add_mode
