ull sub_10f9(ull a) {
 ull i, sum = 0;
 for (i = 0; i < a.y; i += 2) {
  if (a.x[i] % 2) {
   sum += a.x[i];
  }
 }
 return sum;
}
