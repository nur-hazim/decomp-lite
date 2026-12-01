void _sparse_dot(double *A, int *A_ind, int *A_ptr, double *B, int *B_ind,
                 int *B_ptr, int i, int j, double *dot, int *found) {
  int A_ptr_i, B_ptr_j;
  double sum = 0.;
  A_ptr_i = A_ptr[i] - 1;
  B_ptr_j = B_ptr[j] - 1;
  while (A_ptr_i < A_ptr[i + 1] - 1 && B_ptr_j < B_ptr[j + 1] - 1) {
    if (A_ind[A_ptr_i] == B_ind[B_ptr_j]) {
      sum += A[A_ptr_i] * B[B_ptr_j];
      A_ptr_i++;
      B_ptr_j++;
      *found = 1;
    } else if (A_ind[A_ptr_i] < B_ind[B_ptr_j]) {
      A_ptr_i++;
    } else {
      B_ptr_j++;
    }
  }
  *dot = sum;
}
