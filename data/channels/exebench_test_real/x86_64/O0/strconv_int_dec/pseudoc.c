
undefined1 * FUN_001010f9(int param_1,undefined1 *param_2)

{
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  
  if (param_1 == 0) {
    *param_2 = 0x30;
    param_2[1] = 0;
  }
  else {
    local_1c = param_1;
    if (param_1 < 0) {
      *param_2 = 0x2d;
      local_1c = -param_1;
    }
    local_c = (uint)(param_1 < 0);
    for (local_14 = 1; 9 < local_1c / local_14; local_14 = local_14 * 10) {
    }
    local_10 = local_c;
    for (; local_14 != 0; local_14 = local_14 / 10) {
      param_2[(int)local_10] =
           (char)(local_1c / local_14) + (char)((local_1c / local_14) / 10) * -10 + '0';
      local_10 = local_10 + 1;
    }
    param_2[(int)local_10] = 0;
  }
  return param_2;
}

