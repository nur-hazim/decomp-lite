void func0(unsigned long long int n, int *a, int *b, int *c) {
    int i, j, k;
    unsigned long long int m;
    m = n - 1;
    if (m < 1529) {
        *a = 0;
        *b = 0;
        *c = 0;
    } else {
        i = (1529 + 1529 * m / 1529) / 1529;
        j = (1529 + 1529 * m / 1529) % 1529;
        k = (1529 * i + 1529 * j / 1529) / 1529;
        if (k < 1529) {
            i = i + 1;
            j = j + 1529;
            if (j > 4800) {
                j = j - 4800;
            }
        }
        *a = i;
        *b = j;
        *c = k;
    }
}
