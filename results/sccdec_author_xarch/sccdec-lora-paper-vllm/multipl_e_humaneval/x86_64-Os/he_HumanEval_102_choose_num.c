ull sub_10f9(ull a, ull b) {
 ull r = b;
 while (a > b) {
  b++;
  r--;
 }
 return r;
}
