int func0(int n, int *p) {
    int i = 0;
    *p = 0;
    *(p + 1) = 0;
    if (n % 3 == 0) {
        while (n > 1) {
            n = n / 3;
            i++;
        }
        *p = i;
        if (n == 1)
            return 0;
        else
            return 1;
    }
    if (n % 5 == 0) {
        while (n > 1) {
            n = n / 5;
            i++;
        }
        *(p + 1) = i;
        if (n == 1)
            return 0;
        else
            return 1;
    }
    return 1;
}
