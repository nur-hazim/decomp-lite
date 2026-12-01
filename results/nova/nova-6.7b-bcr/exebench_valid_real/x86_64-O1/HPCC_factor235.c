int func0(int n, int *a) {
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    int i = 0;
    if (n % 2 == 0) {
        a[0] = n;
        i = 1;
    }
    if (n % 3 == 0 && n > 1) {
        a[1] = n;
        i = 1;
    }
    if (n % 5 == 0 && n > 1) {
        a[2] = n;
        i = 1;
    }
    while (n > 1) {
        n = n / 2;
        if (n % 2 == 0) {
            a[0] = n;
            i = 1;
        }
        n = n / 3;
        if (n % 3 == 0) {
            a[1] = n;
            i = 1;
        }
        n = n / 5;
        if (n % 5 == 0) {
            a[2] = n;
            i = 1;
        }
    }
    return i;
}
