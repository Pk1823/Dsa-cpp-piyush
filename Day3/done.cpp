#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix;
        prefix.reserve(s.size());

        for (const string& word : words) {
            prefix += word;
            if (prefix == s) {
                return true;
            }
            if (prefix.size() >= s.size()) {
                return false;
            }
        }

        return false;
    }
};

int main() {
    Solution sol;

    string s1 = "iloveleetcode";
    vector<string> words1 = {"i", "love", "leetcode", "apples"};
    cout << boolalpha << sol.isPrefixString(s1, words1) << '\n'; // true

    string s2 = "iloveleetcode";
    vector<string> words2 = {"apples", "i", "love", "leetcode"};
    cout << boolalpha << sol.isPrefixString(s2, words2) << '\n'; // false

    return 0;
}