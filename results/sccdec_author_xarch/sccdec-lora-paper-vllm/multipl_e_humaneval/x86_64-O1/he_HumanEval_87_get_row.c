
struct Assistant sub_1119(struct Assistant *a, size_t n, size_t x) {
  size_t i, j, k, c = 0;
  for (i = 0; i < n; i++)
    for (j = 0; j < a[i].len; j++)
      if (a[i].data[j] == x)
        c++;
  if (c == 0)
    return (struct Assistant){0, 0};
  struct Assistant r = {malloc(c * sizeof(size_t)), c};
  for (i = 0, k = 0; i < n; i++)
    for (j = a[i].len - 1; j >= 0; j--)
      if (a[i].data[j] == x)
        r.data[k++] = i;
  return r;
}
