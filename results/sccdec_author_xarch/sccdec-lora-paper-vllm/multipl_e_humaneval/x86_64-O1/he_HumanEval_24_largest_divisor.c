ull sub_10f9(ull a) {
 ull i;
 ull ret = 0;
 for (i = 2; i * i <= a; i++) {
  if (a % i == 0) {
   ret = a / i;
   break;
  }
 }
 return ret;
}
