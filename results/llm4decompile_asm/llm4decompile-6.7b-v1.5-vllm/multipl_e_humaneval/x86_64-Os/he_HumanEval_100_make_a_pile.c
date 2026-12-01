void sub_1119(size_t n)
{
 size_t i;
 size_t *p = malloc(n * sizeof(size_t));
 if (p == NULL) {
  return;
 }
 for (i = 0; i < n; i++) {
  p[i] = n + i * 2;
 }
}
