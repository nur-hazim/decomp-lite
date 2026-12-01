 void sub_112c(u16 *a1, u16 *a2) {
  u16 i;
  u16 v1 = 0;
  u16 v2 = 1;
  for (i = 0; i < 32; i++) {
    if (a2[i]) {
      v1 |= v2;
    }
    v2 <<= 1;
  }
  *a1 = v1;
}
