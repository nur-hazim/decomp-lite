ull sub_112f(ull a, ull b) {
    if (a < 0 || b < 2) {
        return 0;
    }
    ull q = (2 % b);
    ull r = (2 / b);
    ull z = 1;
    while (a > 0) {
        if (a % 2 == 1) {
            z = mul_mod(z, r, b);
        }
        r = mul_mod(r, r, b);
        a /= 2;
    }
    return z;
}
