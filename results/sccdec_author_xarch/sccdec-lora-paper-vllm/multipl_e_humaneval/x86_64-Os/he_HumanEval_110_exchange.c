 char *sub_10f9(u8 *a1, u32 a2, u8 *a3, u32 a4) {
  u32 i;
  u32 count1 = 0;
  u32 count2 = 0;
  for (i = 0; i != a2; i++) {
    if (a1[i] & 1) {
      count1++;
    }
  }
  for (i = 0; i != a4; i++) {
    if (!(a3[i] & 1)) {
      count2++;
    }
  }
  if (count1 > count2) {
    return "1";
  }
  return "0";
}
