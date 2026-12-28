class Solution {
public:
    bool checkDivisibility(int n) {
        int original = n;
        int dSum = 0;
        int dProduct = 1;

        while (n > 0) {
            int digit = n % 10;
            dSum += digit;
            dProduct *= digit;
            n /= 10;
        }

        int div = dSum + dProduct;
        return original % div == 0;
    }
};