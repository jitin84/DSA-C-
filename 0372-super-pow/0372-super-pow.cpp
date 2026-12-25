
class Solution {
public:
    int mod = 1337;

    int superPow(int a, vector<int>& b) {
        if (b.empty()) return 1;

        int last = b.back();
        b.pop_back();

        int x = powMod(superPow(a, b), 10);
        int y = powMod(a, last);

        return (x * y) % mod;
    }

    int powMod(int a, int b) {
        int result = 1;
        a %= mod;

        while (b > 0) {
            if (b % 2 == 1) {
                result = (result * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }

        return result;
    }
};
