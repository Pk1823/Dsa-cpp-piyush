#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;
        n = min(n, 3);
        if (n == 1) return 2;
        if (n == 2) return presses == 1 ? 3 : 4;
        if (presses == 1) return 4;
        if (presses == 2) return 7;
        return 8;
    }
};

int main() {
    Solution sol;
    cout << sol.flipLights(1, 1) << "\n"; // 2
    cout << sol.flipLights(2, 1) << "\n"; // 3
    cout << sol.flipLights(3, 1) << "\n"; // 4
    cout << sol.flipLights(3, 2) << "\n"; // 7
    cout << sol.flipLights(3, 3) << "\n"; // 8
    return 0;
}