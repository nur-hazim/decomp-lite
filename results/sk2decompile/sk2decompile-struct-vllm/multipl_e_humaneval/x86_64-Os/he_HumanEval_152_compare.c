vector _sub_vector_long(long *v1, unsigned long size, long *v2) {
  vector result;
  unsigned long i;
  long tmp;
  result.size = size;
  result.v = (long *)malloc(sizeof(long) * size);
  if (size > 0 && result.v != NULL) {
    for (i = 0; i < size; i++) {
      tmp = v1[i] - v2[i];
      result.v[i] = (tmp >= 0) ? tmp : -tmp;
    }
  }
  return result;
}
