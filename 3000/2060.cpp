// 2060. Check if an Original String Exists Given Two Encoded Strings
class Solution {
public:
    bool possiblyEquals(string _s1, string _s2) {
        s1 = _s1; s2 = _s2;
        n1 = s1.size(); 
        n2 = s2.size();
        dp = vector(n1+1, vector<bitset<2000>>(n2+1));

        return solve(0, 0, 0);
    }

private:
    string s1, s2;
    int n1, n2;
    vector<vector<bitset<2000>>> dp;

    bool check(const string& s, int i, auto&& next) {
        for (int v=0; isdigit(s[i]); ) {
            v = v*10 + s[i++] - '0';
            if (next(i, v)) return true;
        }
        return false;
    }

    bool solve(int i, int j, int d) {
        if (!s1[i] && !s2[j]) return d==0;
        if (dp[i][j][d+1000]) return false;
        dp[i][j][d+1000] = true;

        if (isdigit(s1[i]))
            return check(s1, i, 
                [&](int k, int v){ return solve(k, j, d+v);});
        if (isdigit(s2[j]))
            return check(s2, j, 
                [&](int k, int v){ return solve(i, k, d-v);});
        if (d<0)
            return s1[i] && solve(i+1, j, d+1);
        if (d>0)
            return s2[j] && solve(i, j+1, d-1);
        return (s1[i]==s2[j]) && solve(i+1, j+1, 0);
    }
};
