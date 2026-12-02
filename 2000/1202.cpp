// 1202. Smallest String With Swaps
class DSU {
    vector<int> parent, rank;

public:
    DSU(int n) : parent(n), rank(n) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        while (parent[x]!=x) {
            x = parent[x] = parent[parent[x]];
        }
        return x;
    }

    void unite(int x, int y) {
        x = find(x); 
        y = find(y);
        if (x==y) return;
        if (rank[x]<rank[y]) swap(x, y);
        parent[y] = x;
        if (rank[x] == rank[y]) rank[x]++;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);
        for (auto& p: pairs) {
            dsu.unite(p[0], p[1]);
        }

        vector<int> root(n);
        vector<string> letters(n);
        for (int i=0; i<n; i++)
            letters[root[i]=dsu.find(i)] += s[i];
        for (auto& c: letters) 
            ranges::sort(c, greater{});
        for (int i=0; i<n; i++) {
            s[i] = letters[root[i]].back();
            letters[root[i]].pop_back();
        }
        return s;
    }
};
