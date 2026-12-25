// 672. Bulb Switcher II
class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);
        switch (presses) {
            case 0:
                return 1;
            case 1:
                return (n==1)?2:(n==2)?3:4;
            case 2:
                return (n==1)?2:(n==2)?4:7;
            default:
                return (n==1)?2:(n==2)?4:8;
        }
    }
};
