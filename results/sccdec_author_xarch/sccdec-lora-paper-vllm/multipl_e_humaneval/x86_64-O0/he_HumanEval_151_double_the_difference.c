ull sub_10f9(vector_t v) {
 ull sum = 0;
 for (ull i = 0; i < v.x; i++) {
  double x = v.d[i];
  if (x >= 0 && x == (ull)x) {
   ull y = (ull)x;
   if (y % 2)
    sum += y * y;
  }
 }
 return sum;
}
