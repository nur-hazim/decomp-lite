void _get_index_1d(int n, int ndims, int *dims, int *index) {
  if (ndims < 1) {
    *index = n;
  } else {
    *index = 0;
  }
  return;
}
