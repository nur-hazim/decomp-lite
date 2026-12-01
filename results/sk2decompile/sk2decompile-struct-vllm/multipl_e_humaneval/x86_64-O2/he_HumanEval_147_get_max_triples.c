unsigned long FUN_00101100(unsigned long param1) {
  unsigned long uLocal0 = 0;
  unsigned long uLocal1 = (param1 + 1) / 3;
  unsigned long uLocal2 = param1 - uLocal1;
  if (uLocal1 >= 8) {
    uLocal0 += uLocal1 * (uLocal1 - 1) * (uLocal1 - 2) / 6;
  }
  if (uLocal2 >= 3) {
    uLocal0 += uLocal2 * (uLocal2 - 1) * (uLocal2 - 2) / 6;
  }
  return uLocal0;
}
