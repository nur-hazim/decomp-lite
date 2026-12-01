long long int func0(long long int a[], long long int n) {
    long long int i, j, k, l, m, sum = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > 10) {
            j = a[i] / 10;
            k = a[i] % 10;
            if (k % 2!= 0) {
                sum++;
            }
            while (j > 0) {
                m = j % 10;
                j = j / 10;
                if (m % 2!= 0) {
                    sum++;
                }
            }
        }
    }
    return sum;
}
