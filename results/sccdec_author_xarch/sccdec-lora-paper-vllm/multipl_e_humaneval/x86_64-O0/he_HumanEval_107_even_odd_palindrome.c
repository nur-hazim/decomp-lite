ull sub_10f9(long long p_10f9) {
    long long l_1100 = 0LL;
    long long l_1101 = 0LL;
    long long i, j;
    for (i = 1LL; (i <= p_10f9); i++) {
        long long l_1102 = i;
        long long l_1103 = 0LL;
        long long l_1104 = i;
        while (1) {
            l_1103 = (l_1103 + (l_1104 % 10LL));
            l_1104 = (l_1104 / 10LL);
            if (l_1104 <= 0LL) break;
        }
        if ((l_1102 == l_1103) && ((l_1102 % 2LL) == 0LL)) {
            l_1100++;
        } else {
            l_1101++;
        }
    }
    Assistant lr_1099 = {l_1100, l_1101};
    return lr_1099;
}
