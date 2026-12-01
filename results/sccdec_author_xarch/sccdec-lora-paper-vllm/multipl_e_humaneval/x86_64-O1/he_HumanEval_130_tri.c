ull *sub_1119(long n) {
 ull i;
 ull *a = (ull *)malloc((n + 1) * sizeof(ull));
 if (a == NULL)
  return NULL;
 for (i = 0; i <= n; i++) {
  if (i % 2 == 0)
   a[i] = i / 2 + 1;
  else if (i == 1)
   a[i] = 3;
  else
   a[i] = a[i - 1] + a[i - 2] + (i + 1) / 2;
 }
 return a;
}
