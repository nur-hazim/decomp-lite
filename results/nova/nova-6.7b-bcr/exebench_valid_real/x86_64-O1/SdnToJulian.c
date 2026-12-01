void func0(long long int n, int *a, int *b, int *c) {
    int i, j, k;
    if (n <= 0) {
        *a = 0;
        *b = 0;
        *c = 0;
        return;
    }
    if (n > 1000000000000000000) {
        *a = 0;
        *b = 0;
        *c = 0;
        return;
    }
    i = (n + 128331) / 1461;
    j = (n + 128331 - i * 1461) / 4;
    k = (n + 128331 - i * 1461 - j * 4 + 3) / 1460;
    if (k == 0) {
        k = 1;
    }
    i = i - 32075 + k * 1461 / 4;
    j = j - 32075 + k * 1461 + 4;
    if (j < 0) {
        j = 0;
    }
    if (j > 36524) {
        j = 36524;
    }
    *a = j / 12;
    *b = j % 12;
    *c = i;
}
