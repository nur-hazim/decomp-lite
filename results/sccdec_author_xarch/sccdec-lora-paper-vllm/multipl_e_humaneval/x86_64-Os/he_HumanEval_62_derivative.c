ull *sub_1119(ull *a1, ull a2) {
 ull i;
 ull *r = 0;
 if (a2 > 1) {
  r = (ull*)malloc(a2 - 1);
  if (r != 0) {
   for (i = 1; i < a2; i++) {
    r[i - 1] = i * a1[i];
   }
  }
 }
 return r;
}
