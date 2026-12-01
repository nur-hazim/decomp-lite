
uint FUN_0010116e(char *param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  
  if ((param_2 == 0) || (*param_1 == '\0')) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
    }
    uVar1 = 0xffffffff;
  }
  else if (*param_1 < '\0') {
    if (((int)*param_1 & 0xe0U) == 0xc0) {
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = 2;
      }
      if ((param_2 < 2) || (param_1[1] == '\0')) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (int)param_1[1] & 0x3fU | ((int)*param_1 & 0x1fU) << 6;
      }
    }
    else if (((int)*param_1 & 0xf0U) == 0xe0) {
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = 3;
      }
      if (((param_2 < 3) || (param_1[1] == '\0')) || (param_1[2] == '\0')) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (int)param_1[2] & 0x3fU |
                ((int)param_1[1] & 0x3fU) << 6 | ((int)*param_1 & 0xfU) << 0xc;
      }
    }
    else if (((int)*param_1 & 0xf8U) == 0xf0) {
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = 4;
      }
      if ((((param_2 < 4) || (param_1[1] == '\0')) || (param_1[2] == '\0')) || (param_1[3] == '\0'))
      {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (int)param_1[3] & 0x3fU |
                ((int)*param_1 & 7U) << 0xf | ((int)param_1[1] & 0x3fU) << 0xc |
                ((int)param_1[2] & 0x3fU) << 6;
      }
    }
    else {
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = 0;
      }
      uVar1 = 0xffffffff;
    }
  }
  else {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 1;
    }
    uVar1 = (int)*param_1 & 0x7f;
  }
  return uVar1;
}

