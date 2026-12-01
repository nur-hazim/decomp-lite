 void sub_1119(size_t n) {
  size_t i;
  size_t *x = malloc(n * sizeof(size_t));
  if (x == NULL)
    return;
  for (i = 0; i < n; i++)
    x[i] = n + i * 2;
}
