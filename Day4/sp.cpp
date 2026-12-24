#include <array>
#include <string>

class Solution {
public:
    std::string smallestPalindrome(std::string s) {
        int n = static_cast<int>(s.size());
        int half_len = n / 2;

        std::array<int, 26> freq{};
        for (int i = 0; i < half_len; ++i) {
            ++freq[s[i] - 'a'];
        }

        std::string left;
        left.reserve(half_len);
        for (int c = 0; c < 26; ++c) {
            left.append(freq[c], static_cast<char>('a' + c));
        }

        std::string right(left.rbegin(), left.rend());
        if (n % 2 == 1) {
            return left + s[half_len] + right;
        }
        return left + right;
    }
};