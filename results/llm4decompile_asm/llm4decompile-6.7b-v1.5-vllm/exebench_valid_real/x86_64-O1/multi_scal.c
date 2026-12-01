void sub_112e(double *A, int *I, int *J, double *B, int *C, int *D, int E, int F, int G, int H, double *sum)
{
    int i, j, k, l, m, n;
    double t = 0.0;

    i = J[G];
    j = D[H] - 1;
    k = J[G + 1] - 1;
    l = D[H + 1] - 1;

    while (i < k && j < l) {
 if (I[i] == C[j]) {
     t += A[i] * B[j];
     i++;
     j++;
     *sum = 1;
 } else if (I[i] < C[j]) {
     i++;
 } else {
     j++;
 }
    }

    *sum = t;
}
