// 3947. Maximum Number of Items From Sale II
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        sort(items.begin(), items.end(), [](const auto& a, const auto& b){
            return a[1] < b[1];
        });
        int maxF = 0;
        for (auto& x: items) {
            maxF = max(maxF, x[0]);
        }
        vector<int> freq(maxF+1, 0);
        for (auto& x: items) {
            freq[x[0]]++;
        }
        for (int i=1; i<=maxF; i++) {
            if (freq[i]>0) {
                for (int j=i*2; j<=maxF; j+=i) {
                    freq[i] += freq[j];
                }
            }
        }

        int minP = items[0][1], res = 0;
        for (auto& x: items) {
            int factor = x[0], price = x[1];
            if (price-minP > minP) break;

            int cnt = freq[factor] - 1;
            int take = min(cnt, budget/price);
            res += take*2;
            budget -= take*price;
        }
        return res + budget/minP; 
    }
};
