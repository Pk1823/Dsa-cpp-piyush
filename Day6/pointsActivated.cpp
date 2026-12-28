#include <algorithm>
#include <iostream>
#include <numeric>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
private:
    struct DSU {
        vector<int> parent, sz;
        explicit DSU(int n) : parent(n), sz(n, 1) {
            iota(parent.begin(), parent.end(), 0);
        }
        int find(int x) {
            return parent[x] == x ? x : parent[x] = find(parent[x]);
        }
        void unite(int a, int b) {
            a = find(a);
            b = find(b);
            if (a == b) return;
            if (sz[a] < sz[b]) swap(a, b);
            parent[b] = a;
            sz[a] += sz[b];
        }
    };

public:
    int maxActivated(vector<vector<int>>& points) {
        int n = static_cast<int>(points.size());
        DSU dsu(n);

        unordered_map<int, int> firstX, firstY;
        firstX.reserve(n * 2);
        firstY.reserve(n * 2);

        for (int i = 0; i < n; ++i) {
            int x = points[i][0];
            int y = points[i][1];

            auto resX = firstX.emplace(x, i);
            if (!resX.second) dsu.unite(resX.first->second, i);

            auto resY = firstY.emplace(y, i);
            if (!resY.second) dsu.unite(resY.first->second, i);
        }

        int top1 = 0, top2 = 0;
        for (int i = 0; i < n; ++i) {
            if (dsu.find(i) == i) {
                int s = dsu.sz[i];
                if (s >= top1) {
                    top2 = top1;
                    top1 = s;
                } else if (s > top2) {
                    top2 = s;
                }
            }
        }

        return 1 + top1 + top2;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> points = {{1, 1}, {1, 2}, {2, 2}};
    cout << sol.maxActivated(points) << '\n';
    return 0;
}