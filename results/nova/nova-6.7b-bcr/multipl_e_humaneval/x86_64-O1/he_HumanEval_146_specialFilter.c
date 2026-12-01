long long int func0(long long int a[], long long int n) {
    long long int i, j, k, count = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > 10 && a[i] % 2!= 0) {
            j = a[i];
            while (j > 0) {
                j = j / 10;
                count++;
            }
        } else if (a[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}
