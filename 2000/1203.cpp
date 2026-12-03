// 1203. Sort Items by Groups Respecting Dependencies
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int group_cnt = m;
        for (int i=0; i<n; i++) {
            if (group[i]==-1) group[i] = group_cnt++;
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(group_cnt);
        vector<int> itemDeg(n, 0);
        vector<int> groupDeg(group_cnt, 0);

        for (int i=0; i<n; i++) {
            int toGrp = group[i];
            for (int prev: beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemDeg[i]++;

                int fromGrp = group[prev];
                if (fromGrp != toGrp) {
                    groupGraph[fromGrp].push_back(toGrp);
                    groupDeg[toGrp]++;
                }
            }
        }

        vector<int> groupOrd = topoSort(groupGraph, groupDeg);
        vector<int> itemOrd = topoSort(itemGraph, itemDeg);

        if (groupOrd.empty() || itemOrd.empty()) return {};

        vector<vector<int>> groupedItems(group_cnt);
        for (int x: itemOrd) {
            groupedItems[group[x]].push_back(x);
        }

        vector<int> res;
        res.reserve(n);
        for (int g: groupOrd) {
            for (int x: groupedItems[g]) {
                res.push_back(x);
            }
        }
        return res;
    }

private:
    vector<int> topoSort(const vector<vector<int>>& graph, vector<int>& deg) {
        int n = graph.size();
        queue<int> q;
        vector<int> order;
        order.reserve(n);

        for (int i=0; i<n; i++) {
            if (deg[i]==0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            order.push_back(curr);
            for (int next: graph[curr]) {
                if (--deg[next]==0) q.push(next);
            }
        }

        return (int)order.size()==n ? order: vector<int>{};
    }
};
