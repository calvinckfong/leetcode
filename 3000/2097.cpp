// 2097. Valid Arrangement of Pairs
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> balance;
        const int n = pairs.size();
        adj.reserve(n);
        balance.reserve(n);

        for (const auto& e: pairs) {
            adj[e[0]].push_back(e[1]);
            balance[e[0]]++;
            balance[e[1]]--;
        }

        int start = pairs[0][0];
        for (const auto& [node, deg]: balance) {
            if (deg==1) {
                start = node;
                break;
            }
        }

        vector<vector<int>> res(n);
        int idx = n - 1;
        vector<int> st;
        st.push_back(start);

        int prev_node = -1;
        bool has_prev = false;

        while (!st.empty()) {
            int curr = st.back();
            auto& neigh = adj[curr];
            if (!neigh.empty()) {
                int next = neigh.back();
                neigh.pop_back();
                st.push_back(next);
            } else {
                st.pop_back();
                if (has_prev) {
                    res[idx--] = {curr, prev_node};
                }
                prev_node = curr;
                has_prev = true;
            }
        }

        return res;
    }
};
