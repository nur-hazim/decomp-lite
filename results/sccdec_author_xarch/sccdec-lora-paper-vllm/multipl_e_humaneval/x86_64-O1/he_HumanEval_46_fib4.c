ull sub_10f9(ull a) {
 ull r = 0;
 ull s = 0;
 ull t = 1;
 ull u = 2;
 ull i;
 for (i = 1; i < a; i++) {
  r = s + t + u;
  s = t;
  t = u;
  u = r;
 }
 return r;
}
