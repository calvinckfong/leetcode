// 3964. Minimum Lights to Illuminate a Road
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1);

        for (int i=0; i<n; i++) {
            int v = lights[i];
            if (v>0) {
                diff[max(0, i-v)]++;
                diff[min(n, i+v+1)]--;
            }
        }
        diff[n]++;

        int sum=0, len=0, res=0;
        for (int i=0; i<=n; i++) {
            sum += diff[i];
            if (sum>0) {
                res += (len+2)/3;
                len=0;
            } else {
                len++;
            }
        }
        return res;
    }
};
