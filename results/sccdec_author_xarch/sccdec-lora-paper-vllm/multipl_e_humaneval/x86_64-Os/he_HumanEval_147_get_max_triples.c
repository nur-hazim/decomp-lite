ull sub_10f9(ull a) {
 ull r = a + 1;
 ull q = r / 3;
 r -= q;
 ull s = 0;
 if (a >= 8) {
  s = q * (q - 1) * (q - 2) / 6;
 }
 if (r >= 3) {
  s += r * (r - 1) * (r - 2) / 6;
 }
 return s;
}
