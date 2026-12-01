// 1201. Ugly Number III
class Solution {
public:
    int nthUglyNumber(int n, int _a, int _b, int _c) {
        a = (long long)_a; b = (long long)_b; c = (long long)_c;
        ab = lcm(a, b);
        bc = lcm(b, c);
        ac = lcm(a, c);
        abc = lcm(ab, c);

        long long l=1, h=2e9;
        while (l<h) {
            long long m = l + (h-l)/2;
            if (count(m) >= n) {
                h = m;
            } else {
                l = m + 1;
            }
        }
        return (int)l;
    }

private:
    long long a, b, c;
    long ab, ac, bc, abc;
    long long count(long long x) {
        return x/a + x/b + x/c - x/ab - x/bc - x/ac + x/abc;
    }
};
