ull sub_10f9(ull a) {
 ull r = 18;
 ull i;
 for (i = 2; i < a; i++) {
  r *= 10;
 }
 return r;
}
