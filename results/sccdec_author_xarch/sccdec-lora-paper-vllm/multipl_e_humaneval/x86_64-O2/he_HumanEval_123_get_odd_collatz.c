ull *sub_1140(ull n) {
 ull i = 0, j, k;
 ull *a = (ull *)malloc(16 * sizeof(ull));
 while (n != 1) {
  if (n % 2 == 0) {
   n /= 2;
  } else {
   n = 3 * n + 1;
  }
  if (i == 16) {
   a = (ull *)realloc(a, 2 * i * sizeof(ull));
  }
  a[i++] = n;
 }
 a[i] = 1;
 for (j = 1; j < i; j++) {
  k = j;
  while (k > 0 && a[k - 1] > a[k]) {
   ull t = a[k - 1];
   a[k - 1] = a[k];
   a[k] = t;
   k--;
  }
 }
 return a;
}
