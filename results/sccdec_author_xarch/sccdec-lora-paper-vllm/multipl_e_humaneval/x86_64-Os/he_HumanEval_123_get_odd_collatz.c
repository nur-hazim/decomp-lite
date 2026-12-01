
struct Assistant sub_1139(long n, long m) {
    long i;
    long j;
    long k;
    long l;
    long *a;
    struct Assistant x;
    i = 0;
    j = 2;
    k = 1;
    l = 1;
    a = (long*)malloc(16 * sizeof(long));
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / j;
        } else {
            if (i == k) {
                k = k * 2;
                a = (long*)realloc(a, k * sizeof(long));
            }
            a[i] = n;
            i = i + 1;
            n = n * 3 + 1;
        }
    }
    if (i == k) {
        k = k + 1;
        a = (long*)realloc(a, k * sizeof(long));
    }
    a[i] = 1;
    i = i + 1;
    while (l < i) {
        j = l + 1;
        while (j > 0) {
            if (a[j] > a[j - 1]) {
                k = a[j - 1];
                a[j - 1] = a[j];
                a[j] = k;
                j = j - 1;
            } else {
                j = 0;
            }
        }
        l = l + 1;
    }
    x.a = a;
    x.b = i;
    return x;
}
