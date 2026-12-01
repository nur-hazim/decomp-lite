static unsigned long FUN_001010f9(unsigned long param1, unsigned long param2) {
  unsigned long uVar3;
  if (param2 < param1) {
    uVar3 = 0xffffffff;
  } else {
    if (param2 & 1) {
      if (param2 <= param1) {
        uVar3 = 0xffffffff;
      } else {
        uVar3 = param2 - 1;
      }
    } else {
      uVar3 = param2;
    }
  }
  return uVar3;
}
