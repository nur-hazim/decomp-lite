int FUN_00101160(float* param1, float* param2, unsigned long param3,
                 unsigned long param4) {
  unsigned long uVar3;
  for (uVar3 = 0; uVar3 < param3 * param4; uVar3++) {
    if (param1[uVar3] != param2[uVar3]) {
      return 0;
    }
  }
  return 1;
}
