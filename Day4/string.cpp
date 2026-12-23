#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        int n = static_cast<int>(s.size());
        vector<int> last(26, -1);
        long long total = 0;

        for (int i = 0; i < n; ++i) {
            int c = s[i] - 'a';
            long long left = i - last[c];
            long long right = n - i;
            total += left * right;
            last[c] = i;
        }

        return total;
    }
};

int main() {
    Solution sol;
    cout << "abbca -> " << sol.appealSum("abbca") << "\n"; // 31
    cout << "code  -> " << sol.appealSum("code")  << "\n"; // 20
    cout << "a     -> " << sol.appealSum("a")     << "\n"; // 1
    return 0;
}