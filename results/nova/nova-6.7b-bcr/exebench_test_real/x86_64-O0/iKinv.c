void func0(int n, int m, int *l, int *r, int *u) {
    *l = m - 1;
    while (n >= (m - *l) * (m - *l)) {
        n -= (m - *l) * (m - *l);
        *l -= 1;
    }
    while (n >= (m - *l - 1) * (m - *l - 1)) {
        *u = *l + n / (m - *l - 1) + 1;
        *r = *l + n / (m - *l - 1);
        break;
    }
    while (n < (m - *l - 1) * (m - *l - 1)) {
        n -= (m - *l - 1) * (m - *l - 1);
        if (n < (m - *l - 1)) {
            *u = *l + n + 1;
            *r = *l;
            break;
        } else {
            *r = *l + n;
            *u = *l;
        }
    }
}
