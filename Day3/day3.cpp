#include <climits>
#include <vector>

class Solution {
public:
    long long subArrayRanges(std::vector<int>& nums) {
        const int n = static_cast<int>(nums.size());

        auto contributionSum = [&](bool isMax) -> long long {
            std::vector<int> st;
            st.reserve(n);
            long long total = 0;

            for (int i = 0; i <= n; ++i) {
                long long cur = (i < n) ? static_cast<long long>(nums[i])
                                       : (isMax ? LLONG_MAX : LLONG_MIN);
                while (!st.empty()) {
                    long long topVal = static_cast<long long>(nums[st.back()]);
                    bool shouldPop = isMax ? (topVal < cur) : (topVal > cur);
                    if (!shouldPop) {
                        break;
                    }
                    int mid = st.back();
                    st.pop_back();
                    long long left = st.empty() ? (mid + 1) : (mid - st.back());
                    long long right = i - mid;
                    total += static_cast<long long>(nums[mid]) * left * right;
                }
                st.push_back(i);
            }
            return total;
        };

        return contributionSum(true) - contributionSum(false);
    }
};