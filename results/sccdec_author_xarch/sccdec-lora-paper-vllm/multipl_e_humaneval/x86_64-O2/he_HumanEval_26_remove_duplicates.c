
struct sub_1160_ret {
  size_t i;
  size_t j;
};
struct sub_1160_ret sub_1160(size_t *x, size_t n) {
  struct sub_1160_ret ret;
  ret.i = 0;
  ret.j = 0;
  if (n > 0) {
    size_t i;
    size_t j;
    char *mark = (char *)calloc(n, sizeof(char));
    if (mark) {
      for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
          if (x[i] == x[j]) {
            mark[i] = 1;
            mark[j] = 1;
          }
        }
      }
      for (i = 0; i < n; i++) {
        if (mark[i] == 0) {
          ret.i = i;
          ret.j++;
        }
      }
      if (ret.j == 0) {
        free(mark);
      } else {
        size_t *y = (size_t *)malloc(ret.j * sizeof(size_t));
        if (y) {
          size_t k = 0;
          for (i = 0; i < n; i++) {
            if (mark[i] == 0) {
              y[k] = x[i];
              k++;
            }
          }
          free(mark);
          ret.j = y;
        }
      }
    }
  }
  return ret;
}
