char *func0(long long n) {
    long long n_copy = n;
    int sum = 0;
    char *str;
    int i, j;

    if (n_copy == 0)
        sum = 0;
    while (n_copy > 0) {
        sum += n_copy % 10;
        n_copy /= 10;
    }
    if (sum == 0)
        return NULL;

    char buf[sum];
    for (i = sum, n_copy = n; n_copy > 0; i--, n_copy /= 2)
        buf[i - 1] = '0' + n_copy % 2;

    if ((str = (char *)malloc(sizeof(char) * (sum + 1))) == NULL)
        return NULL;

    for (j = 0; j < sum; j++)
        str[j] = buf[sum - 1 - j];
    str[sum] = '\0';

    return str;
}
