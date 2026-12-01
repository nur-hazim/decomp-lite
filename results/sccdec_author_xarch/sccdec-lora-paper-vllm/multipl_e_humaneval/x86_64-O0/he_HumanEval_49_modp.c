ull sub_1175(ull a, ull b) {
    ull r0, r1, r2;
    if (b <= 0) {
        return 0;
    }
    if (b == 1) {
        return 0;
    }
    if (a < 0) {
        return 0;
    }
    r0 = a;
    r1 = b;
    r2 = 1 % r1;
    r0 = 2 % r1;
    while (r0 != 0) {
        if (r0 & 1) {
            r2 = mul_mod(r2, r0, r1);
            r0 = mul_mod(r0, r0, r1);
        }
        r0 = r0 >> 1;
    }
    return r2;
}
