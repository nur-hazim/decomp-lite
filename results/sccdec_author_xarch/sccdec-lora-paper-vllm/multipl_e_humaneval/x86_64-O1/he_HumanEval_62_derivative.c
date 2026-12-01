ull *sub_1119(ull *a, ull n) {
 ull i;
 ull *r;
 if (n < 2) {
  return NULL;
 }
 r = (ull *)malloc((n - 1) * sizeof(ull));
 if (r == NULL) {
  return NULL;
 }
 for (i = 0; i < n; i++) {
  r[i] = a[i] * (i + 1);
 }
 return r;
}
