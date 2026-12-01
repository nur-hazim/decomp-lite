 void sub_112c(u32 *a1, u32 a2, u32 a3) {
 u32 v1;

 v1 = 1UL << a2;
 if (a3) {
  *a1 |= v1;
 } else {
  *a1 &= ~v1;
 }
 return;
}
