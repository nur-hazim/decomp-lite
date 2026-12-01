int func0(int n, int *a) {
    a[2] = a[1] = a[0] = 0;
    while (n > 1) {
        while (n % 3 == 0) {
            a[2]++;
            n /= 3;
        }
        while (n % 2 == 0) {
            a[1]++;
            n /= 2;
        }
        while (n % 5 == 0) {
            a[0]++;
            n /= 5;
        }
    }
    return n;
}
