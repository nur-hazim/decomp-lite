VEC_long _vec_long_sub(long *v1, unsigned long n, long *v2) {
  unsigned long i;
  long *v;
  VEC_long vec;
  v = (long *)malloc(n * sizeof(long));
  vec.n = n;
  vec.v = v;
  if (n == 0) return vec;
  if (v != NULL) {
    for (i = 0; i < n; i++) {
      v[i] = labs(v1[i] - v2[i]);
    }
  } else {
    vec.v = NULL;
  }
  return vec;
}
