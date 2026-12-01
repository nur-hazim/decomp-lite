void func0(long long int *a, long long int n) {
    long long int i = 1, j = 0;
    while (i < n) {
        if (j == i) {
            i++;
            j = 0;
        } else if (a[j] == a[i]) {
            a[j] = a[n - 1];
            n--;
        } else
            j++;
    }
}
