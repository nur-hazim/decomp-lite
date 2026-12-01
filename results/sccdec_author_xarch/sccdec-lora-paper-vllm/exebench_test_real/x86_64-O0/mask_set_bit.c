 void sub_116e(u32 *a1, u32 a2, u32 a3) {
  if (a3) {
    *a1 |= (1UL << a2);
  } else {
    *a1 &= ~(1UL << a2);
  }
}
