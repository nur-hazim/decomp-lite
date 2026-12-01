void func0(double *a, int n, struct MaxSubseq *max) {
    max->sum = INT_MIN;
    max->left = 0;
    max->right = n - 1;

    for (int i = 0; i < n; i++) {
        if (a[i] > max->sum) {
            max->sum = a[i];
            max->left = i;
            max->right = i;
        }
    }
}
