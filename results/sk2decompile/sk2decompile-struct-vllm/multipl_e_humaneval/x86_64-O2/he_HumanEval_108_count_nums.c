unsigned long FUN_00101100(long* param1, unsigned long param2) {
  unsigned long uVar1 = 0;
  unsigned long i;
  for (i = 0; i < param2; i++) {
    if (param1[i] > 0) {
      uVar1++;
    } else if (param1[i] < 0) {
      unsigned long uStack118 = 0;
      unsigned long uStack114 = -param1[i];
      unsigned long uStack110;
      for (uStack110 = uStack114; uStack110 >= 10; uStack110 /= 10) {
        uStack118 += uStack110 % 10;
      }
      if (uStack114 >= 10 && param1[i] != -9) {
        uStack114 /= 10;
        for (uStack110 = uStack114; uStack110 >= 100; uStack110 /= 10) {
          uStack118 += uStack110 % 10;
        }
      }
      if (uStack118 > uStack114 * 2) {
        uVar1++;
      }
    }
  }
  return uVar1;
}
