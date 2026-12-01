uchar sub_10f9(uchar a, uchar b) {
    if (a == 1) {
        return 1;
    }
    if (b == 0) {
        return a == 0;
    }
    if (b == 1) {
        return a == 1;
    }
    if (b == -1) {
        return (a == 1 || a == -1) & 1;
    }
    if (a == 0) {
        return 0;
    }
    long long c = a;
    long long d = b;
    while (1) {
        c /= d;
        if (c == 1) {
            return 1;
        }
        if (c % d != 0) {
            return 0;
        }
    }
}
