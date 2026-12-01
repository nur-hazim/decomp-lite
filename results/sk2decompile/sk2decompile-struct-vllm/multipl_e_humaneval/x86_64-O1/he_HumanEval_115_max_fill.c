long _spmv_csr_get_nz_per_row(unsigned char **row_ptr, unsigned long nrows,
                              unsigned long nthreads) {
  unsigned long i, j, nnz, nz_per_row;
  unsigned char *row;
  nz_per_row = 0;
  for (i = 0; i < nrows; i++) {
    row = row_ptr[i * 2];
    nnz = 0;
    for (j = 0; j < row_ptr[i * 2 + 1]; j++) {
      if (row[j] == 1) {
        nnz++;
      }
    }
    if (nnz > 0) {
      nz_per_row += (nnz + nthreads - 1) / nthreads;
    }
  }
  return nz_per_row;
}
