// 3732. Maximum Product of Three Elements After One Replacement
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), 
            [](int a, int b){ return abs(a)>abs(b); });
        return 1e5 * abs((long long)nums[0]*(long long)nums[1]);
    }
};
