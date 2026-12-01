occurrences_t _occurrences(row_t *rows, unsigned long nrows,
                           unsigned long value) {
  unsigned long n = 0;
  for (unsigned long i = 0; i < nrows; i++) {
    unsigned long *row = rows[i].row;
    unsigned long nnz = rows[i].nnz;
    for (unsigned long j = 0; j < nnz; j++) {
      if (row[j] == value) n++;
    }
  }
  occurrences_t occ;
  occ.n = n;
  if (n > 0) occ.occs = malloc(n * sizeof(occurrence_t));
  unsigned long k = 0;
  for (unsigned long i = 0; i < nrows; i++) {
    unsigned long *row = rows[i].row;
    unsigned long nnz = rows[i].nnz;
    for (long j = nnz - 1; j >= 0; j--) {
      if (row[j] == value) {
        occ.occs[k].i = i;
        occ.occs[k].j = j;
        k++;
      }
    }
  }
  return occ;
}
