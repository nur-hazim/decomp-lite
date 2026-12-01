void func0(long year, int *m, int *d, int *y) {
    long i, j, k, l, n;

    i = 1461;
    j = 36524;
    k = 1461;
    l = 365;
    n = 12;

    while (year > 0) {
        int a = year / n;
        int b = year % n;
        int c = b / n;
        int d = b % n;
        int e = d / n;
        int f = d % n;
        int g = f / n;
        int h = f % n;
        int i = h / n;
        int j = h % n;
        int k = j / n;
        int l = j % n;
        int m = l / n;
        int n = l % n;

        if (m > 9)
            break;
        if (m > 0) {
            i++;
            m -= 9;
            j -= 4800;
        }
        if (i > 0)
            break;
        i--;
        year--;
    }

    *m = i;
    *d = j;
    *y = k;
}
