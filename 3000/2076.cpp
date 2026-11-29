// 2076. Process Restricted Friend Requests
class UnionFind {
public: 
    UnionFind(int _n) : n(_n), setCount(_n), parent(_n), size(_n, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        return (parent[x]==x) ? x : parent[x] = find(parent[x]);
    }

    bool unite(int x, int y) {
        x = find(x);
        y = find(y);
        if (x==y) return false;

        if (size[x]<size[y]) swap(x, y);

        parent[y] = x;
        size[x] += size[y];
        setCount--;
        return true;
    }

private:
    int n;
    int setCount;
    vector<int> parent;
    vector<int> size;
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        UnionFind uf(n);
        vector<bool> res;

        for (auto& req: requests) {
            int x = uf.find(req[0]);
            int y = uf.find(req[1]);
            if (x!=y) {
                bool ok = true;
                for (auto& res: restrictions) {
                    int u = uf.find(res[0]);
                    int v = uf.find(res[1]);
                    if ((x==u && y==v) || (x==v && y==u)) {
                        ok = false;
                        break;
                    }
                }
                if (ok) {
                    res.push_back(true);
                    uf.unite(x, y);
                } else {
                    res.push_back(false);
                }
            } else {
                res.push_back(true);
            }
        }
        return res;
    }
};
