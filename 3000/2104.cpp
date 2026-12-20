// 2104. Sum of Subarray Ranges
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long res = 0;

        for (int l=0; l<n; l++) {
            int minV = nums[l], maxV = nums[l];
            for (int r=l; r<n; r++) {
                minV = min(minV, nums[r]);
                maxV = max(maxV, nums[r]);
                res += maxV - minV;
            }
        }

        return res;
    }
};
