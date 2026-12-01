static int func0(const float *a, const float *b, size_t stride,
                         size_t length) {
  size_t i;
  for (i = 0; i < length * stride; i++) {
    if (a[i]!= b[i])
      return 0;
  }
  return 1;
}
