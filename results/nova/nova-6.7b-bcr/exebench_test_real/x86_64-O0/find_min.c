void func0(int *a, int n, int *p) {
    int i;
    for (i = *p; i < n; i++) {
        if (a[i]!= 0) {
            *p = i;
            break;
        }
    }
}
