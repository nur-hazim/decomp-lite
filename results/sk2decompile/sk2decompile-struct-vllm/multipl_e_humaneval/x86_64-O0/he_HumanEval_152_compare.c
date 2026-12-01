ulongvec _sub_ulongvec(unsigned long *v1, unsigned long n, unsigned long *v2) {
  ulongvec ret;
  unsigned long i;
  ret.vec = (unsigned long *)malloc(n * sizeof(unsigned long));
  if (ret.vec != NULL || n == 0) {
    for (i = 0; i < n; i++) {
      ret.vec[i] = (unsigned long)labs((long)(v1[i] - v2[i]));
    }
  }
  ret.len = n;
  return ret;
}
