int FUN_001010f9(int *n, int *head, int *link, int *A, int *L, int *length, int *
                  nz, int *ndiag)
{
    int i, j, k, m, m1, m2, m3;
    m1 = 0;
    m2 = 0;
    m3 = 0;
    m = *n;
    for (i = 1; i <= m; i++) {
        j = A[i - 1];
        if (head[j - 1] < 0) {
            L[m1] = i;
            k = i;
            m1++;
            while (1) {
                j = A[k - 1];
                k = link[j - 1];
                if (k == i) {
                    break;
                }
                L[m1] = k;
                m1++;
            }
            *length = m1;
            *ndiag = 2 * (*n) - (*length) - 2;
            *nz = *n + *ndiag - 1;
            return 0;
        }
    }
    *length = 0;
    *nz = 3 * (*n - 2);
    *ndiag = 2 * (*n - 2);
    return 0;
}
