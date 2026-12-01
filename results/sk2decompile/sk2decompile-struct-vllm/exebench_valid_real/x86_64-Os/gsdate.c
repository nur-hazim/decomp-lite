void FUN_001010f9(int param1, int param2, int param3, int *param4) {
  int eax;
  if (param2 >= 3) {
    param3 += 100;
    param2 -= 3;
  } else {
    param3 += 99;
    param2 += 9;
  }
  eax = param1 + 36466;
  eax += (153 * param2 + 2) / 5;
  eax += 1461 * param3 / 4;
  eax -= 36466;
  if (eax >= 59) eax--;
  *param4 = eax;
}
