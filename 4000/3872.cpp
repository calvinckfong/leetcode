// 3872. Longest Arithmetic Sequence After Changing At Most One Element
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), res=0;
        int prev=0, clean=0, fresh=0, before=0;
        double p = NAN, pp = NAN;

        for (int i=1; i<n; i++) {
            double diff = nums[i] - nums[i-1];
            prev = max(
                (diff==p) ? prev+1 : 0,
                (diff*2==pp+p) ? fresh+1 : 0
            );
            fresh = (2L*pp==p+diff) ? before+2 : 2;
            before = exchange(clean, (diff==p) ? clean+1 : 1);
            res = max({res, clean+1, fresh, prev});
            pp = exchange(p, diff);
        }
        return min(res+1, n);
    }
};
