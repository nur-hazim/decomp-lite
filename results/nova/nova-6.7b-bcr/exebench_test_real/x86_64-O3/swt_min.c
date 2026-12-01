void func0(double ar[], int n, double *p) {
    *p = ar[0];
    for (int i = 1; i < n; i++) {
        if (ar[i] < *p)
            *p = ar[i];
    }
}
