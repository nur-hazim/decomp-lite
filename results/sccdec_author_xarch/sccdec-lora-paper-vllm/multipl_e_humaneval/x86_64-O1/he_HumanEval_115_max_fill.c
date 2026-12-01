ull sub_10f9(ull *a, ull n, ull m) {
 ull i, j, k, l, r = 0;
 for (i = 0; i < n; i++) {
  k = 0;
  for (j = 0; j < a[i].y; j++)
   if (a[i].x[j] == 1)
    k++;
  if (k > 0)
   r += (k + m - 1) / m;
 }
 return r;
}
