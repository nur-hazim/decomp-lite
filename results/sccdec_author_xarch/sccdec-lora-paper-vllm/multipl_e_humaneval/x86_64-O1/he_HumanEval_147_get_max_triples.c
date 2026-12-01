ull sub_10f9(ull a) {
 ull r = a % 7;
 ull q = a / 7;
 ull result = 0;
 if (a >= 8) {
  result += q * (q - 1) * (2 * q - 1) / 6;
 }
 if (r >= 3) {
  result += r * (r - 1) * (r - 2) / 6;
 }
 return result;
}
