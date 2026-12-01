void __spgemm_sparse_dense_inner_product(double *a, int *ja, int *ia,
                                         double *b, int *jb, int *ib, int i,
                                         int j, double *c, int *found) {
  int a_start = ia[i] - 1;
  int a_end = ia[i + 1] - 1;
  int b_start = ib[j] - 1;
  int b_end = ib[j + 1] - 1;
  double sum = 0.0;
  while (a_start < a_end && b_start < b_end) {
    if (ja[a_start] == jb[b_start]) {
      sum += a[a_start] * b[b_start];
      a_start++;
      b_start++;
      *found = 1;
    } else if (ja[a_start] < jb[b_start]) {
      a_start++;
    } else {
      b_start++;
    }
  }
  *c = sum;
}
