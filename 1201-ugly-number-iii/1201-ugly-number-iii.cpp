class Solution {
private:
    static constexpr long long MAX_VAL = 2000000000LL;
    long long safeLcm(long long x, long long y) {
        if (x > MAX_VAL || y > MAX_VAL) return MAX_VAL + 1;
        long long g = std::gcd(x, y);
        __int128 prod = static_cast<__int128>(x / g) * y;
        if (prod > MAX_VAL) return MAX_VAL + 1;
        return static_cast<long long>(prod);
    }
    long long countUgly(long long x, long long a, long long b, long long c,long long ab, long long bc, long long ac, long long abc) {
        long long total = (x / a) + (x / b) + (x / c)- (x / ab) - (x / bc) - (x / ac)+ (x / abc);
        return total;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;
        long long ab = safeLcm(la, lb);
        long long bc = safeLcm(lb, lc);
        long long ac = safeLcm(la, lc);
        long long abc = safeLcm(ab, lc);
        long long lo = 1, hi = MAX_VAL;
        long long ans = hi;
        while (lo <= hi) {
            long long mid = lo + (hi - lo) / 2;
            if (countUgly(mid, la, lb, lc, ab, bc, ac, abc) >= n) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return static_cast<int>(ans);
    }
};