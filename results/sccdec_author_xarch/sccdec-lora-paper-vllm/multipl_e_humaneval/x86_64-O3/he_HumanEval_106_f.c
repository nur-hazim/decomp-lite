ull sub_1120(ull a) {
 ull i, j, k, l;
 ull *b;
 if (a <= 0) {
  return 0;
 }
 b = (ull *)malloc(a * sizeof(ull));
 if (b == NULL) {
  return 0;
 }
 for (i = 0; i < a; i++) {
  k = 1;
  for (j = 0; j <= i; j++) {
   k *= (i - j + 1);
  }
  b[i] = k / 2;
 }
 return a;
}
