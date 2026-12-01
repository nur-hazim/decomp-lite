ull sub_10f9(ull a, ull b, ull c) {
 ull i, j, k, l, m, n, o, p;
 i = 0;
 for (j = 0; j < b; j++) {
  o = a[j].x;
  p = a[j].y;
  k = 0;
  for (l = 0; l < p; l++) {
   if (o[l] == 1) {
    k++;
   }
  }
  if (k > 0) {
   i += (k + c - 1) / c;
  }
 }
 return i;
}
