 void sub_10f9(u32 a0, u8 *a1) {
  u32 i = 0;
  for (i = 0; i < 4; i++) {
    a1[i] = (a0 << i) & 0x8 ? 1 : 0;
  }
}
