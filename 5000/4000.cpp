// 4000. Largest Integer With Given Digit Sum
class Solution {
public:
    int largestInteger(int n, int s) {
        const int p[] = {0, 1, 10, 100, 1000, 10000, 100000};
        if (s > n*9) return -1;
        auto [q, r] = div(s, 9);
        return p[n+1] - p[n-q+1] + r*p[n-q]; 
    }
};
