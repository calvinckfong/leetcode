// 2262. Total Appeal of A String
class Solution {
public:
    long long appealSum(string s) {
        int last[26], sum=0;
        fill(begin(last), end(last), -1);

        long long res = 0;
        for (int i=0; i<s.size(); i++) {
            int c = s[i] - 'a';
            sum += i - last[c];
            res += sum;
            last[c] = i;
        }
        return res;
    }
};
