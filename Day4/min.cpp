#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int distinct = 0;
        for (int f : freq) {
            if (f > 0) distinct++;
        }

        int toRemove = distinct - k;
        if (toRemove <= 0) return 0;

        int deletions = 0;
        for (int f : freq) {
            if (f == 0) continue;
            deletions += f;
            if (--toRemove == 0) break;
        }
        return deletions;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    int k;
    if (cin >> s >> k) {
        Solution sol;
        cout << sol.minDeletion(s, k) << '\n';
    }
    return 0;
}