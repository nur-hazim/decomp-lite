size_t sub_1120(size_t *a, size_t n, size_t *b)
{
 size_t *c = malloc(n * sizeof(size_t));
 size_t i;

 if (c == NULL)
  return 0;

 for (i = 0; i < n; i++)
  c[i] = (a[i] - b[i]) >= 0 ? (a[i] - b[i]) : -(a[i] - b[i]);

 return n;
}
