void func0(double ar[], int n, double *max) {
    *max = ar[0];
    for (int i = 1; i < n; i++) {
        if (*max < ar[i])
            *max = ar[i];
    }
}
