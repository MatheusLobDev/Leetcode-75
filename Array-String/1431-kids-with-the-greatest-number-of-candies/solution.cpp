#include <algorithm>
#include <cstddef>
#include <vector>

class Solution {
public:
    std::vector<bool> kidsWithCandies(std::vector<int>& candies, int extraCandies) {
        int maxCandies = 0;
        for (std::size_t i = 0; i < candies.size(); ++i) {
            maxCandies = std::max(candies[i], maxCandies);
        }

        std::vector<bool> maior;
        for (std::size_t j = 0; j < candies.size(); ++j) {
            if (candies[j] + extraCandies >= maxCandies) {
                maior.push_back(true);
            } else {
                maior.push_back(false);
            }
        }
        return maior;
    }
};
