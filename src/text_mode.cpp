#include <iostream>
#include <string>
#include <cctype>

#include "text_mode.h"

namespace text_mode {

static bool has_space(const std::string& s) {
    return s.find(' ') != std::string::npos;
}

void run(int argc, char* argv[]) {
    if (argc < 3) {
        std::cout << "Usage: ./analyzer <mode> [arguments]" << std::endl;
        return;
    }

    std::string s = argv[2];

    std::cout << s << std::endl;

    const std::size_t len = s.size();
    std::cout << "Length: " << len << std::endl;

    std::size_t letters = 0, digits = 0, spaces = 0, punct = 0;

    // Range-based for loop (required)
    for (char ch : s) {
        const unsigned char uc = static_cast<unsigned char>(ch);
        if (std::isalpha(uc)) letters++;
        if (std::isdigit(uc)) digits++;
        if (std::isspace(uc)) spaces++;
        if (std::ispunct(uc)) punct++;
    }

    std::cout << "Letters: " << letters << std::endl;
    std::cout << "Digits: " << digits << std::endl;
    std::cout << "Spaces: " << spaces << std::endl;
    std::cout << "Punctuation: " << punct << std::endl;

    // Uppercase COPY
    std::string upper = s;
    for (char& ch : upper) {
        const unsigned char uc = static_cast<unsigned char>(ch);
        ch = static_cast<char>(std::toupper(uc));
    }
    std::cout << "Uppercase copy: " << upper << std::endl;

    // Index-based loop (required) + modify original to lowercase
    for (std::size_t i = 0; i < s.size(); i++) {
        const unsigned char uc = static_cast<unsigned char>(s[i]);
        s[i] = static_cast<char>(std::tolower(uc));
    }
    std::cout << "Lowercase in place: " << s << std::endl;

    // Find substring "test"
    const bool contains_test = (s.find("test") != std::string::npos);
    std::cout << "Contains \"test\": " << (contains_test ? "yes" : "no") << std::endl;

    // If a space exists, extract first word
    if (has_space(s)) {
        std::size_t pos = s.find(' ');
        std::string first_word = s.substr(0, pos);
        std::cout << "First word: " << first_word << std::endl;
    }
}

} // namespace text_mode
