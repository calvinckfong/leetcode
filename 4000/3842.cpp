// 3842. Toggle Light Bulbs
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int b[101] = {0};
        for (int& i: bulbs) {
            b[i]++;
        }
        vector<int> res;
        for (int i=1; i<=100; i++) {
            if (b[i]%2) res.push_back(i);
        }
        return res;
    }
};
