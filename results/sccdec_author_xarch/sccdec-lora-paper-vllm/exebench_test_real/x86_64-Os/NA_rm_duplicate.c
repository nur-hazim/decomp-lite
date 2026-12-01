 void sub_112c(u8 *a, u32 l) {
 u32 i, j;
 for (i = 1; i < l; i++) {
  for (j = 0; j < i; j++) {
   if (a[i] == a[j]) {
    a[i] = a[l - 1];
    l--;
    break;
   }
  }
 }
}
