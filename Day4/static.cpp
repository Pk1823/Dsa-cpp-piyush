#include <cmath>
#include <iostream>

class Solution {
public:
    int bulbSwitch(int n) {
        return static_cast<int>(std::sqrt(n));
    }
};

int main() {
    Solution sol;
    int tests[] = {0, 1, 3, 4, 1000000000};

    for (int n : tests) {
        std::cout << "n = " << n << " -> " << sol.bulbSwitch(n) << '\n';
    }
    return 0;
}