#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        bool present[101] = {false};
        int minVal = 101, maxVal = 0;

        for (int x : nums) {
            present[x] = true;
            minVal = min(minVal, x);
            maxVal = max(maxVal, x);
        }

        vector<int> missing;
        for (int i = minVal; i <= maxVal; i++) {
            if (!present[i]) {
                missing.push_back(i);
            }
        }

        return missing;
    }
};

void printVector(const vector<int>& vec) {
    cout << "[";
    for (int i = 0; i < vec.size(); i++) {
        cout << vec[i] << (i + 1 < vec.size() ? ", " : "");
    }
    cout << "]" << endl;
}

int main() {
    Solution sol;

    vector<int> nums1 = {1, 4, 2, 5};
    cout << "Example 1 Output: ";
    printVector(sol.findMissingElements(nums1)); // Expected: [3]

    vector<int> nums2 = {7, 8, 6, 9};
    cout << "Example 2 Output: ";
    printVector(sol.findMissingElements(nums2)); // Expected: []

    vector<int> nums3 = {5, 1};
    cout << "Example 3 Output: ";
    printVector(sol.findMissingElements(nums3)); // Expected: [2, 3, 4]

    return 0;
}