long long gcd(long long x, long long y) {
    while (y != 0) {
        long long temp = y;
        y = x % y;
        x = temp;
    }
    return x;
}

long long lcm(long long x, long long y) { return x / gcd(x, y) * y; }

// Inclusion-exclusion: count the ugly numbers in [1, x].
long long countUgly(long long x, long long a, long long b, long long c,long long lab, long long lac, long long lbc,long long labc) {
    return x / a + x / b + x / c - x / lab - x / lac - x / lbc + x / labc;
}

int nthUglyNumber(int n, int a, int b, int c) {
    // Precompute four LCMs so each evaluation of f(x) takes O(1) time.
    long long lab = lcm(a, b);
    long long lac = lcm(a, c);
    long long lbc = lcm(b, c);
    long long labc = lcm(lab, c);

    // Binary search for the smallest x with f(x) >= n, the n-th ugly number.
    long long lo = 1, hi = 2000000000LL;
    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2;
        if (countUgly(mid, a, b, c, lab, lac, lbc, labc) >= n) {
            hi = mid;
        } else {
            lo = mid + 1;
        }
    }
    return (int)lo;
}