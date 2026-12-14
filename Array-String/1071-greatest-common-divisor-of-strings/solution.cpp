#include <cstddef>
#include <numeric>
#include <string>

class Solution {
public:
    std::string gcdOfStrings(std::string str1, std::string str2) {
        const auto tam = std::gcd(str1.length(), str2.length());
        std::string gcdString;
        for (std::size_t i = 0; i < tam; ++i) {
            if (str1[i] != str2[i]) {
                return "";
            }
            gcdString += str1[i];
        }

        const auto vezes1 = str1.length() / tam;
        const auto vezes2 = str2.length() / tam;
        std::string verif;
        for (std::size_t j = 0; j < vezes1; ++j) {
            verif += gcdString;
        }
        if (verif != str1) {
            return "";
        }

        verif.clear();
        for (std::size_t k = 0; k < vezes2; ++k) {
            verif += gcdString;
        }
        if (verif != str2) {
            return "";
        }

        return gcdString;
    }
};
