 void sub_1160(u8 *a1, u8 a2, u8 a3) {
 u8 v1 = (1UL << a2);
 if (a3) {
  *a1 |= v1;
 } else {
  *a1 &= ~v1;
 }
}
