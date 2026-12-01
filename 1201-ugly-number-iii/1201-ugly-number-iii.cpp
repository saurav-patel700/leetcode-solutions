
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = (1LL * a * b) / gcd(a, b);
        long long bc = (1LL * b * c) / gcd(b, c);
        long long ac = (1LL * a * c) / gcd(a, c);

        long long abc = (ab * c) / gcd(ab, (long long)c);

        long long low = 1;
        long long high = 2000000000;

        while (low < high) {

            long long mid = low + (high - low) / 2;

            long long count = mid / a + mid / b + mid / c;

            count = count - mid / ab;
            count = count - mid / bc;
            count = count - mid / ac;

            count = count + mid / abc;

            if (count < n) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        return low;
    }
};
