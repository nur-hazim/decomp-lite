 void sub_10f9(double *x, double *A, double *y) {
  int i;
  for (i = 0; i < 4; i++) {
    y[2*i] = 0.0 + A[4*i+4]*x[2*i] + A[4*i+5]*x[2*i+1];
    y[2*i+1] = 0.0 + A[4*i+6]*x[2*i] + A[4*i+7]*x[2*i+1];
  }
}
