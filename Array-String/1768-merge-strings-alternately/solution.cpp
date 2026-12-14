#include <string>

class Solution {
public:
    std::string mergeAlternately(std::string word1, std::string word2) {
        std::string merged;
        std::size_t i = 0;
        std::size_t j = 0;

        while (i < word1.length() && j < word2.length()) {
            merged += word1[i];
            merged += word2[j];
            ++i;
            ++j;
        }

        if (i < word1.length()) {
            while (i < word1.length()) {
                merged += word1[i];
                ++i;
            }
        } else if (j < word2.length()) {
            while (j < word2.length()) {
                merged += word2[j];
                ++j;
            }
        }

        return merged;
    }
};
