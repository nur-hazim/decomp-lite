void FUN_001010f9(float *param_1, unsigned long param_2, float param_3,
                  unsigned long *param_4) {
  unsigned long uVar4, uVar5, uVar6;
  int iVar2;
  iVar2 = (param_1[1] > param_1[param_2]) ^ (param_1[1] == param_1[param_2]);
  uVar4 = *param_4;
  uVar5 = uVar4 - 1;
  if (uVar5 >= param_2) {
    uVar4 = 0;
  } else {
    if ((param_1[uVar4] > param_3) ^ iVar2) {
      if (uVar4 == 1) {
        uVar4 = 0;
      } else {
        *param_4 = uVar5;
        uVar6 = 1;
        while ((param_1[*param_4] > param_3) ^ iVar2) {
          if (uVar4 - *param_4 <= 2 * uVar6) {
            *param_4 = 0;
            break;
          }
          *param_4 = uVar4 - 2 * uVar6;
          uVar6 *= 2;
        }
      }
    } else if (uVar4 == param_2) {
      return;
    } else {
      uVar4++;
      uVar6 = 1;
      while ((param_1[uVar4] <= param_3) ^ iVar2) {
        if (uVar4 + uVar6 > param_2) {
          uVar4 = param_2 + 1;
          break;
        }
        *param_4 = uVar4;
        uVar6 *= 2;
        uVar4 += uVar6;
      }
    }
  }
  while (uVar4 - *param_4 > 1) {
    uVar5 = (uVar4 + *param_4) >> 1;
    if ((param_1[uVar5] <= param_3) ^ iVar2) {
      uVar4 = uVar5;
    } else {
      *param_4 = uVar5;
    }
  }
}
