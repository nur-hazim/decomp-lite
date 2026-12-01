#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_124_valid_date(char *param_1)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar3 = strlen(param_1);
  uVar5 = 0;
  if (sVar3 == 10) {
    uVar4 = 0;
    do {
      if ((0x24UL >> (uVar4 & 0x3f) & 1) == 0) {
        if (9 < (byte)(param_1[uVar4] - 0x30U)) {
          return 0;
        }
      }
      else if (param_1[uVar4] != '-') {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 10);
    iVar1 = (*param_1 + -0x30) * 10 + -0x30 + (int)param_1[1];
    uVar5 = 0;
    if (iVar1 - 1U < 0xc) {
      uVar2 = (param_1[3] + -0x30) * 10 + -0x31 + (int)param_1[4];
      uVar4 = 1L << ((byte)iVar1 & 0x3f);
      if ((uVar4 & 0x15aa) == 0) {
        if ((uVar4 & 0xa50) == 0) {
          bVar6 = uVar2 < 0x1c;
          bVar7 = uVar2 == 0x1c;
        }
        else {
          bVar6 = uVar2 < 0x1d;
          bVar7 = uVar2 == 0x1d;
        }
      }
      else {
        bVar6 = uVar2 < 0x1e;
        bVar7 = uVar2 == 0x1e;
      }
      uVar5 = CONCAT71((int7)(uVar4 >> 8),bVar6 || bVar7);
    }
  }
  return uVar5;
}
