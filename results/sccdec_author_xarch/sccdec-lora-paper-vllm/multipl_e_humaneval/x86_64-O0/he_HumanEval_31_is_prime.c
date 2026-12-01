 int sub_10f9(long p_1100) {
    long i;
    if (p_1100 <= 1) {
        return 0;
    }
    if (p_1100 <= 3) {
        return 1;
    }
    if (p_1100 % 2 == 0) {
        return 0;
    }
    for (i = 5; i * i <= p_1100; i += 6) {
        if (p_1100 % i == 0 || p_1100 % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}
