class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int rate = 0;
        int ans = x;

        if (x < 70) {
            int need = (70 - x) * fastRate;
            if (t >= need) {
                rate = need;
                ans = 70;
            } else {
                ans = x + (t / fastRate);
                return ans;
            }
        }

        if (ans >= 70 && ans < 100 && (t - rate) >= slowRate) {
            int extra = (t - rate) / slowRate;
            ans = min(100, ans + extra);
        }

        return ans;
    }
};
