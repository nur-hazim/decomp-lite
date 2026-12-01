struct vector sub_1120(struct vector *a, size_t n) {
 struct vector r;
 r.n = n - 1;
 r.data = malloc(r.n * sizeof(double));
 if (r.data == NULL) {
  r.n = 0;
  return r;
 }
 for (size_t i = 1; i < n; i++) {
  r.data[i - 1] = a[i].data[0] * i;
 }
 return r;
}
