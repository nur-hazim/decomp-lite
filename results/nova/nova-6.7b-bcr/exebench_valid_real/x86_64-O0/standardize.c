void func0(int i, real_t *c, real_t *u, real_t *a, real_t *b, real_t *v,
              real_t *A, real_t *B) {
    int j;
    for (j = 0; j < 3; j++) {
        if (i > j) {
            c[j] = A[j * 3 + i];
            u[j] = B[j * 3 + i];
            a[j] = v[i];
        } else if (i < j) {
            c[j] = 0.0;
            u[j] = 1.0;
            a[j] = 1.0;
        } else {
            c[j] = v[i];
            u[j] = 0.0;
            a[j] = 1.0;
        }
    }
}
