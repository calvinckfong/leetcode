// 2256. Minimum Average Difference
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), res=0;
        long long sum0=0LL, sum1 = accumulate(nums.begin(), nums.end(), 0LL);
        long long best = LLONG_MAX;

        for (int i=0; i<n; i++) {
            sum0 += nums[i];
            sum1 -= nums[i];
            long long avg0 = sum0 / (i+1);
            long long avg1 = (i!=n-1) ? sum1 / (n-1-i) : 0;
            long long diff = abs(avg0 - avg1);
            if (diff < best) {
                best = diff;
                res = i;
            }
        }
        return res;
    }
};
