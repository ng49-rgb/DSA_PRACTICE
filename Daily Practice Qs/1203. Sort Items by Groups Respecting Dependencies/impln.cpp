#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree, vector<int> nodes) {
        queue<int> q;

        for(int node : nodes) {
            if(indegree[node] == 0) {
                q.push(node);
            }
        }

        vector<int> ans;

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int adjNode : adj[node]) {
                indegree[adjNode]--;

                if(indegree[adjNode] == 0) {
                    q.push(adjNode);
                }
            }
        }

        if(ans.size() != nodes.size()) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Two graphs
        vector<vector<int>> groupGraph(m);
        vector<vector<int>> itemGraph(n);

        vector<int> groupIndegree(m, 0);
        vector<int> itemIndegree(n, 0);

        // Build graphs
        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                if(group[i] == group[prev]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // All group nodes
        vector<int> groups;

        for(int i = 0; i < m; i++) {
            groups.push_back(i);
        }

        // Topological sort of groups
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree, groups);

        if(groupOrder.empty()) {
            return {};
        }

        // Store items belonging to each group
        vector<vector<int>> groupItems(m);

        for(int i = 0; i < n; i++) {
            groupItems[group[i]].push_back(i);
        }

        vector<int> result;

        // Topological sort of items inside each group
        for(int g : groupOrder) {

            vector<int> itemOrder = topoSort(itemGraph, itemIndegree, groupItems[g]);

            if(itemOrder.empty() && !groupItems[g].empty()) {
                return {};
            }

            for(int item : itemOrder) {
                result.push_back(item);
            }
        }

        return result;
    }
};