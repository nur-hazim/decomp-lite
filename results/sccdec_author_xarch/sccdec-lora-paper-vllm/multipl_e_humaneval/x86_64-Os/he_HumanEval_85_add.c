ull sub_10f9(ull *a1, ull a2) {
 ull result = 0;
 ull i;
 for (i = 1; i < a2; i += 2) {
  if (a1[i] % 2 == 0) {
   result += a1[i];
  }
 }
 return result;
}
