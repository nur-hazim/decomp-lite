long long int func0(long long int n) {
    long long int i, j, k;
    i = n;
    while (i % 2 == 0)
        i = i / 2;
    for (j = 3; j * j <= i; j = j + 2) {
        while (i % j == 0)
            i = i / j;
    }
    if (i > 1)
        return j;
    else
        return -1;
}
