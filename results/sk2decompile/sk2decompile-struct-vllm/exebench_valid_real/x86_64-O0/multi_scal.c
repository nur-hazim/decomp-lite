void __spmv_csr_csr(double *val, int *col_ind, int *row_ptr, double *val2,
                    int *col_ind2, int *row_ptr2, int i, int j, double *res,
                    int *flag) {
  int ptr1, ptr2;
  double sum = 0.0;
  ptr1 = row_ptr[i] - 1;
  ptr2 = row_ptr2[j] - 1;
  while (ptr1 < row_ptr[i + 1] - 1 && ptr2 < row_ptr2[j + 1] - 1) {
    if (ptr1 < row_ptr[i + 1] - 1 && ptr2 < row_ptr2[j + 1] - 1) {
      if (col_ind[ptr1] == col_ind2[ptr2]) {
        sum += val[ptr1] * val2[ptr2];
        ptr1++;
        ptr2++;
        *flag = 1;
      } else if (col_ind[ptr1] < col_ind2[ptr2]) {
        ptr1++;
      } else {
        ptr2++;
      }
    }
  }
  *res = sum;
}
