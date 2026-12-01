VEC _sub_vec(long *vec1, unsigned long len, long *vec2) {
  unsigned long i;
  long *vec;
  VEC ret;
  vec = (long *)malloc(len * sizeof(long));
  ret.len = len;
  ret.vec = vec;
  if (len > 0 && vec != NULL) {
    for (i = 0; i < len; i++) {
      vec[i] = vec1[i] - vec2[i];
      if (vec[i] < 0) {
        vec[i] = -vec[i];
      }
    }
  }
  return ret;
}
