void func0(double *a, int n, struct Maxim *max) {
    int i;
    max->val = a[0];
    max->ind = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > max->val) {
            max->val = a[i];
            max->ind = i;
        }
    }
}
