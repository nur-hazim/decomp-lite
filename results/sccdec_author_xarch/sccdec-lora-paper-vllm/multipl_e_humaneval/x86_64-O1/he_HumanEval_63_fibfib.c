ull sub_10f9(ull a) {
 ull r = 0;
 ull s = 1;
 ull t = 0;
 ull i;
 for (i = 3; i <= a; i++) {
  r = r + s + t;
  t = s;
  s = r;
 }
 return r;
}
