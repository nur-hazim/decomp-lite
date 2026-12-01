unsigned long FUN_001010f9(unsigned long param1) {
  unsigned long uLocal1 = 0;
  unsigned long uLocal2;
  if (param1 > 1) {
    if (param1 < 4) {
      uLocal1 = 1;
    } else {
      uLocal2 = 2;
      while (uLocal2 * uLocal2 - param1 != 0 && uLocal2 * uLocal2 < param1) {
        uLocal2++;
      }
      if (param1 % uLocal2 == 0) {
        uLocal1 = param1 / uLocal2;
      }
    }
  }
  return uLocal1;
}
