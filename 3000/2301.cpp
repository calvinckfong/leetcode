// 2301. Match Substring After Replacement
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        const int N = 62;
        long long allowed[N];
        for (int i=0; i<N; i++) {
            allowed[i] = 1LL << i;
        }

        for (const auto& x: mappings) {
            allowed[id(x[0])] |= 1LL << id(x[1]);
        }

        for (int i=0; i<n-m+1; i++) {
            for (int j=0; j<m; j++) {
                if (!(allowed[id(sub[j])] & (1LL << id(s[i+j])))) {
                    break;
                }
                if (j==m-1) return true;
            }
        }
        return false;
    }

private:
    int id(char c) {
        if (c >= '0' && c <= '9') return c-'0';
        if (c >= 'A' && c <= 'Z') return c-'A'+10;
        return c-'a'+36;
    }
};
