#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        return edges[0][1];
    }
};

int main() {
    Solution sol;

    vector<vector<int>> edges1 = {{1, 2}, {2, 3}, {4, 2}};
    cout << "Example 1 Output: " << sol.findCenter(edges1) << endl; // Expected: 2

    vector<vector<int>> edges2 = {{1, 2}, {5, 1}, {1, 3}, {1, 4}};
    cout << "Example 2 Output: " << sol.findCenter(edges2) << endl; // Expected: 1

    return 0;
}