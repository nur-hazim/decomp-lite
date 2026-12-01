ull sub_10f9(ull a) {
 ull r = a;
 ull q = (r + 1) / 3;
 ull r2 = r - q;
 ull ret = 0;
 if (q > 2) {
  ret += (q - 1) * q * (q - 2) / 6;
 }
 if (r2 > 2) {
  ret += (r2 - 1) * r2 * (r2 - 2) / 6;
 }
 return ret;
}
