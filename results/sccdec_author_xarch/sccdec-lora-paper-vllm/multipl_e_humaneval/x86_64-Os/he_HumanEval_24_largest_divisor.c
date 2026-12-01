ull sub_10f9(ull a) {
 ull i;
 for (i = 2; i * i <= a; i++) {
  if (a % i == 0) {
   return 0;
  }
 }
 return 1;
}
