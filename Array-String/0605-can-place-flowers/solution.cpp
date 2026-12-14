#include <cstddef>
#include <vector>

class Solution {
public:
    bool canPlaceFlowers(std::vector<int>& flowerbed, int n) {
        int qnt = 0;
        if (static_cast<std::size_t>(n) > flowerbed.size()) {
            return false;
        }
        if (flowerbed.size() == 1) {
            if (flowerbed[0] == 0 && n <= 1) {
                return true;
            } else if (flowerbed[0] == 1 && n == 0) {
                return true;
            }
            return false;
        }

        for (std::size_t i = 0; i < flowerbed.size(); ++i) {
            if (i == 0) {
                if (flowerbed[i + 1] == 0 && flowerbed[i] == 0) {
                    flowerbed[i] = 1;
                    ++qnt;
                }
            } else if (i == flowerbed.size() - 1) {
                if (flowerbed[i] == 0 && flowerbed[i - 1] == 0) {
                    flowerbed[i] = 1;
                    ++qnt;
                }
                break;
            } else {
                if (flowerbed[i + 1] == 0 && flowerbed[i] == 0 && flowerbed[i - 1] == 0) {
                    flowerbed[i] = 1;
                    ++qnt;
                }
            }
        }
        return qnt >= n;
    }
};
