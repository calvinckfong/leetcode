// 2295. Replace Elements in an Array
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n = operations.size();
        for (int i=n-1; i>=0; i--) {
            int x = operations[i][0];
            int y = operations[i][1];
            mp[x] = mp.count(y) ? mp[y]:y;
        }

        for (auto& x: nums) {
            if (mp.count(x)) x = mp[x];
        }

        return nums;
    }
};
