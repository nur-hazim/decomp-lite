ull sub_10f9(ull a) {
 ull i, sum = 0;
 for (i = 0; i < a.len; i++) {
  ull x = a.data[i];
  if (i % 3 == 0) {
   x *= x;
  } else if (i % 4 == 0) {
   x *= x * x;
  }
  sum += x;
 }
 return sum;
}
