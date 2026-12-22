// 3545. Minimum Deletions for At Most K Distinct Characters
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26);
        for (char c: s) {
            f[c-'a']++;
        }
        sort(f.begin(), f.end());
        return accumulate(f.begin(), f.end()-k, 0);
    }
};
