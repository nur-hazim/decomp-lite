ull sub_10f9(ull a) {
 ull i, j, k, l, m, n, o;
 i = 0;
 j = 1;
 k = 2;
 l = 0;
 m = 0;
 n = 0;
 o = 0;
 while (i < a) {
  n = l + j + k;
  o = l;
  l = n;
  k = j;
  j = o;
  i = i + 1;
 }
 return l;
}
