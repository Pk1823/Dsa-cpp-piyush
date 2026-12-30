#include <string>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::string kthDistinct(std::vector<std::string>& arr, int k) {
        std::unordered_map<std::string, int> freq;
        freq.reserve(arr.size());

        for (const std::string& s : arr) {
            ++freq[s];
        }

        for (const std::string& s : arr) {
            if (freq[s] == 1) {
                if (--k == 0) {
                    return s;
                }
            }
        }

        return "";
    }
};