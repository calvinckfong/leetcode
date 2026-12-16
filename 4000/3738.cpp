// 3738. Longest Non-Decreasing Subarray After Replacing at Most One Element
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int res=1, pre=0, l=0, r=0;
        int len=0;

        while (l<n) {
            r = l;
            while (r+1<n && nums[r]<=nums[r+1]) r++;

            len = r-l+1;
            res = max(res, min(n, len+1));
            if (l>0) {
                if (pre==1 || len==1 || nums[l-2]<=nums[l] || nums[l-1]<=nums[l+1]) {
                    res = max(res, pre+len);
                }
            }
            pre = len;
            l = r + 1;
        }
        return res;
    }
};
