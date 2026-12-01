int func0(int n, int *p) {
    int i = 0;
    p[0] = 0;
    p[1] = 0;
    if (n % 3 == 0) {
        while (n > 1) {
            n /= 3;
            p[0]++;
        }
    } else if (n % 5 == 0) {
        while (n > 1) {
            n /= 5;
            p[1]++;
        }
    } else if (n % 7 == 0) {
        while (n > 1) {
            n /= 7;
            p[2]++;
        }
    }
    if (n == 1)
        return 0;
    else
        return 1;
}
