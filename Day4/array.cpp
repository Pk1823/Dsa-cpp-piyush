#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max1 = 0, max2 = 0;
        for (int x : nums) {
            if (x >= max1) {
                max2 = max1;
                max1 = x;
            } else if (x > max2) {
                max2 = x;
            }
        }
        return (max1 - 1) * (max2 - 1);
    }
};

int main() {
    Solution sol;

    vector<int> nums1 = {3, 4, 5, 2};
    vector<int> nums2 = {1, 5, 4, 5};
    vector<int> nums3 = {3, 7};

    cout << sol.maxProduct(nums1) << "\n"; // 12
    cout << sol.maxProduct(nums2) << "\n"; // 16
    cout << sol.maxProduct(nums3) << "\n"; // 12

    return 0;
}