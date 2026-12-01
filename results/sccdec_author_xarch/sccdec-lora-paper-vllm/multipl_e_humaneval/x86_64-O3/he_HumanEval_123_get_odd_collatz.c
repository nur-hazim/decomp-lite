ull *sub_1140(ull n) {
 ull i = 0, j, k, l;
 ull *a = malloc(16 * sizeof(ull));
 while (n != 1) {
  if (n % 2 == 0) {
   n /= 2;
  } else {
   n = 3 * n + 1;
  }
  if (i == 16) {
   a = realloc(a, 2 * i * sizeof(ull));
  }
  a[i] = n;
  i++;
 }
 a[i] = 1;
 for (j = 1; j < i; j++) {
  k = a[j];
  for (l = j - 1; l >= 0 && a[l] > k; l--) {
   a[l + 1] = a[l];
  }
  a[l + 1] = k;
 }
 return a;
}
