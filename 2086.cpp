// 2086. Minimum Number of Food Buckets to Feed the Hamsters
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int res = 0;
        for (int i=0; i<n; i++) {
            if (hamsters[i]=='H') {
                if (i<n-1 && hamsters[i+1]=='.') {
                    res++;
                    i+=2;
                } else if (i>=1 && hamsters[i-1]=='.') {
                    res++;
                } else {
                    return -1;
                }
            }
        }
        return res;
    }
};
