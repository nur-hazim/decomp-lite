int sub_112e(double *A, double *B, double *C)
{
    int i, j, k;
    double sum;

    for (i = 0; i < 4; i++) {
 for (j = 0; j < 4; j++) {
     sum = 0.0;
     for (k = 0; k < 4; k++) {
  sum += A[i*4 + k] * B[k*4 + j];
     }
     C[i*4 + j] = sum;
 }
    }

    return 0;
}
