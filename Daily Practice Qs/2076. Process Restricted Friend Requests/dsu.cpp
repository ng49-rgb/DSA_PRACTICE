#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> parent, sz;// sz[i] stores the number of elements in the component whose representative is i

    int find(int x) {
        if (parent[x] == x) return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return;

        if (sz[u] < sz[v]) swap(u, v);

        parent[v] = u;
        sz[u] += sz[v];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++) parent[i] = i;

        vector<bool> res;

        for (auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            // Already in the same component
            if (u == v) {
                res.push_back(true);
                continue;
            }

            bool valid = true;

            // Check all restrictions
            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                // Would violate a restriction
                if ((x == u && y == v) || (x == v && y == u)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                unite(u, v);
                res.push_back(true);
            }
            else {
                res.push_back(false);
            }
        }

        return res;
    }
};