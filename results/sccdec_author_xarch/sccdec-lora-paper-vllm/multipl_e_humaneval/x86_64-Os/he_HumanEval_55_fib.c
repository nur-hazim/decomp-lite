ull sub_10f9(ull a) {
 ull r = 0;
 ull t = 1;
 ull i;
 for (i = 2; i <= a; i++) {
  ull x = r;
  r = t;
  t = x + t;
 }
 return t;
}
