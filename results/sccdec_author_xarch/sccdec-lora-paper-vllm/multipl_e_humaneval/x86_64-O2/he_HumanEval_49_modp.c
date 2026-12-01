ull_t mod_pow(ull_t base, ull_t exp, ull_t mod) {
    ull_t x = 1;
    ull_t y = base;
    while (exp > 0) {
        if (exp % 2 == 1) {
            x = (x * y) % mod;
        }
        y = (y * y) % mod;
        exp /= 2;
    }
    return x;
}
