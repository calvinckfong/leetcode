// 3983. Subsequence After One Replacement
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if (s.size() > t.size()) return false;

        int n = s.size(), m = t.size();
        int i=0, j=0;

        for (char c: t) {
            j = max(i+1, (j<n && c==s[j])?j+1:j);
            if (i<n && c==s[i]) i++;
        }
        return (j>=n);
    }
};
