double myPow(double x, int n) {
    double res = 1.0;
    long long exp = n;

    if (exp < 0)
        exp = -exp;

    while (exp > 0) {
        if (exp & 1) res *= x;

        exp >>= 1;
        x *= x;
    }

    return n < 0 ? 1.0 / res : res;
}
