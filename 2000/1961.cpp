// 1961. Check If String Is a Prefix of Array
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), i = 0;

        for (string& w: words) {
            for (char c: w) {
                if (i<n && c==s[i]) i++;
                else return false;
            }

            if (i==n) return true;
        }
        return false;
    }
};
