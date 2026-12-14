#include <algorithm>
#include <cstddef>
#include <sstream>
#include <string>
#include <vector>

class Solution {
public:
    std::string reverseWords(std::string s) {
        std::stringstream ss(s);
        std::vector<std::string> words;
        std::string word;
        while (ss >> word) {
            words.push_back(word);
        }

        std::reverse(words.begin(), words.end());
        std::string fim;
        for (std::size_t i = 0; i < words.size(); ++i) {
            fim += words[i];
            if (i + 1 < words.size()) {
                fim += ' ';
            }
        }
        return fim;
    }
};
