// 3884. First Matching Character From Both Ends
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size(), i=0, j=n-1;
        while (i<=j && s[i]!=s[j]) {
            i++; j--;
        }
        return (i>j)?-1:i;
    }
};
