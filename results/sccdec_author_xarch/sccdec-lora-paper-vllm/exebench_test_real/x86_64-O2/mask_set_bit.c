 void sub_1160(u32 *a1, u32 a2, u32 a3) {
 u32 v1 = *a1;
 u32 v2 = 1UL << a2;

 if (a3) {
  v1 |= v2;
 } else {
  v1 &= ~v2;
 }
 *a1 = v1;
 return;
}
