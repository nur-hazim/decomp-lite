ull sub_1120(long long p_1121) {
    long long i;
    long long* l = (long long*)malloc((p_1121 + 1) * sizeof(long long));
    if (l == NULL) {
        return 0;
    }
    for (i = 0; i <= p_1121; i++) {
        if (i % 2 == 0) {
            l[i] = i / 2 + 1;
        } else {
            if (i == 1) {
                l[i] = 3;
            } else {
                l[i] = l[i - 1] + l[i - 2] + (i / 2 + 1);
            }
        }
    }
    Assistant r;
    r.s0 = l;
    r.s1 = p_1121 + 1;
    return r;
}
