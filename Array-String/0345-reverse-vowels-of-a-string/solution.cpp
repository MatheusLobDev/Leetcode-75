#include <cstddef>
#include <string>
#include <utility>

class Solution {
public:
    std::string reverseVowels(std::string s) {
        if (s.empty()) {
            return s;
        }

        std::size_t i = 0;
        std::size_t j = s.length() - 1;
        const std::string vogais = "aeiouAEIOU";

        while (i < j) {
            if (vogais.find(s[i]) == std::string::npos) {
                ++i;
            } else if (vogais.find(s[j]) == std::string::npos) {
                --j;
            } else {
                std::swap(s[i], s[j]);
                ++i;
                --j;
            }
        }
        return s;
    }
};
