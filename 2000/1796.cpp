// 1796. Second Largest Digit in a String
class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for (auto c: s) {
            if (isdigit(c)) {
                int i = c - '0';
                if (i > first) {
                    second = first;
                    first = i;
                } else if (i>second && i<first) {
                    second = i;
                }
            }
        }
        return second;
    }
};
