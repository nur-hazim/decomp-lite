long long int func0(long long int a[]) {
    long long int i, max;
    if (a[1] == 0)
        return 0;
    max = a[0];
    for (i = 1; i < a[1]; i++) {
        if (a[i] > max)
            max = a[i];
    }
    return max;
}
