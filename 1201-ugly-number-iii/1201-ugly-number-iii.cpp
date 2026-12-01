class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1, r = 2e9;

        long long ab = 1LL * a / gcd(a,b) * b;
        long long bc = 1LL * b / gcd(b,c) * c;
        long long ac = 1LL * a / gcd(a,c) * c;
        long long abc = ab / gcd(ab,c) * c;

        while(l < r) {
            long long mid = l + (r-l)/2;

            long long cnt = mid/a + mid/b + mid/c
                          - mid/ab - mid/bc - mid/ac
                          + mid/abc;

            if(cnt >= n)
                r = mid;
            else
                l = mid + 1;
        }

        return l;
    }
};