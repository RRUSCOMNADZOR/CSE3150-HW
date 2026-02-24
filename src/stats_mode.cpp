#include <iostream>
#include <string>
#include <set>
#include <algorithm>
#include <cctype>

#include "stats_mode.h"

namespace stats_mode {

static std::string to_lower_copy(const std::string& s) {
    std::string out = s;
    for (char& ch : out) {
        const unsigned char uc = static_cast<unsigned char>(ch);
        ch = static_cast<char>(std::tolower(uc));
    }
    return out;
}

void run(int argc, char* argv[]) {
    if (argc < 3) {
        std::cout << "Usage: ./analyzer <mode> [arguments]" << std::endl;
        return;
    }

    std::string s = argv[2];

    std::cout << "Total length: " << s.size() << std::endl;

    // Unique characters
    std::set<char> uniq;
    for (char ch : s) {
        uniq.insert(ch);
    }
    std::cout << "Unique characters: " << uniq.size() << std::endl;

    // Alphanumeric only?
    bool alnum_only = true;
    for (std::size_t i = 0; i < s.size(); i++) { // index-based access (required)
        const unsigned char uc = static_cast<unsigned char>(s[i]);
        if (!std::isalnum(uc)) {
            alnum_only = false;
            break;
        }
    }
    std::cout << "Alphanumeric only: " << (alnum_only ? "yes" : "no") << std::endl;

    // Reverse the string
    std::string rev = s;
    std::reverse(rev.begin(), rev.end());
    std::cout << "Reversed: " << rev << std::endl;

    // Remove spaces
    std::string no_spaces;
    for (char ch : s) { // range-based for (required)
        const unsigned char uc = static_cast<unsigned char>(ch);
        if (!std::isspace(uc)) no_spaces.push_back(ch);
    }
    std::cout << "No spaces: " << no_spaces << std::endl;

    // Palindrome (case-insensitive) - using the no-spaces version
    std::string cleaned = to_lower_copy(no_spaces);
    std::string cleaned_rev = cleaned;
    std::reverse(cleaned_rev.begin(), cleaned_rev.end());
    bool is_pal = (cleaned == cleaned_rev);
    std::cout << "Palindrome (case-insensitive): " << (is_pal ? "yes" : "no") << std::endl;
}

} // namespace stats_mode
