long long int func0(long long int a[], long long int n) {
    long long int i, count = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > 10 && a[i] % 2!= 0) {
            while (a[i] > 9) {
                a[i] = a[i] / 10;
            }
            if (a[i] % 2!= 0)
                count++;
        } else if (a[i] > 10 && a[i] % 2 == 0)
            count++;
    }
    return count;
}
