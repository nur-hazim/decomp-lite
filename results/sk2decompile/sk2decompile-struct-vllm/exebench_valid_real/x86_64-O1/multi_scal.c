void _sparse_dot_product(double *A, int *A_indices, int *A_indptr, double *B,
                         int *B_indices, int *B_indptr, int i, int j,
                         double *result, int *found) {
  int A_start = A_indptr[i];
  int B_start = B_indptr[j] - 1;
  double sum = 0.0;
  int found_flag = 0;
  while (A_start < A_indptr[i + 1] - 1 && B_start < B_indptr[j + 1] - 1) {
    if (A_indices[A_start] == B_indices[B_start]) {
      sum += A[A_start] * B[B_start];
      A_start++;
      B_start++;
      found_flag = 1;
    } else if (A_indices[A_start] < B_indices[B_start]) {
      A_start++;
    } else {
      B_start++;
    }
  }
  *result = sum;
  *found = found_flag;
}
