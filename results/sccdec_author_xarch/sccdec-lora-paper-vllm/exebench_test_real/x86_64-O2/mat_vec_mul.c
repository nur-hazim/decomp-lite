 void sub_1160(char transr, int m, int n, float *a, int lda, int nrhs, float *b, int ldb) {

    int i, j;
    float temp;

    if (transr == 'n' || transr == 't') {
        if (m == nrhs) {
            for (j = 0; j < n; j++) {
                for (i = 0; i < m; i++) {
                    temp = b[i + j * ldb];
                    b[i + j * ldb] = a[i + j * lda] * temp;
                }
            }
        } else {
            for (j = 0; j < n; j++) {
                for (i = 0; i < m; i++) {
                    temp = b[i + j * ldb];
                    b[i + j * ldb] = a[i + j * lda] * temp;
                }
            }
        }
    } else {
        if (m == nrhs) {
            for (j = 0; j < n; j++) {
                for (i = 0; i < m; i++) {
                    temp = b[j + i * ldb];
                    b[j + i * ldb] = a[j + i * lda] * temp;
                }
            }
        } else {
            for (j = 0; j < n; j++) {
                for (i = 0; i < m; i++) {
                    temp = b[j + i * ldb];
                    b[j + i * ldb] = a[j + i * lda] * temp;
                }
            }
        }
    }
}
