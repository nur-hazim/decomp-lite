#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

void sprint_int_number_nonlocalized(char *param_1, uint param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = (ulong)param_4;
  iVar6 = param_3;
  if (param_3 < 0) {
    iVar6 = 0;
  }
  if ((int)param_2 < 0) {
    *param_1 = 0x2d;
    param_2 = -param_2;
    uVar5 = 1;
  }
  else if (param_4 != 0) {
    *param_1 = 0x2b;
    uVar5 = 1;
  }
  uVar1 = (uint)((ulong)(param_2 >> 9) * 0x44b83 >> 0x20);
  uVar2 = uVar1 >> 7;
  param_2 = param_2 + uVar2 * -1000000000;
  iVar7 = (int)uVar5;
  if ((iVar6 == 10) || (9 < param_3 || uVar2 != 0)) {
    iVar7 = iVar7 + 1;
    param_1[uVar5] = (char)(uVar1 >> 7) + '0';
LAB_001012ef:
    param_1[iVar7] = (char)(param_2 / 100000000) + '0';
    uVar1 = (param_2 % 100000000) % 10000000;
    iVar7 = iVar7 + 1;
LAB_00101313:
    uVar5 = (ulong)(iVar7 + 1);
    param_1[iVar7] = (char)((param_2 % 100000000) / 10000000) + '0';
    cVar3 = (char)(uVar1 / 1000000);
    uVar2 = uVar1 % 1000000;
LAB_00101336:
    iVar7 = (int)uVar5 + 1;
    param_1[(int)uVar5] = cVar3 + '0';
    uVar1 = (uint)((ulong)(uVar2 >> 5) * 0xa7c5ac5 >> 0x20);
    uVar2 = uVar2 + ((uVar2 >> 5) / 0xc35) * -100000;
LAB_0010135b:
    uVar5 = (ulong)(iVar7 + 1);
    param_1[iVar7] = (char)(uVar1 >> 7) + '0';
    cVar3 = (char)(uVar2 / 10000);
    uVar1 = uVar2 % 10000;
LAB_0010137f:
    iVar7 = (int)uVar5 + 1;
    param_1[(int)uVar5] = cVar3 + '0';
    uVar2 = uVar1 % 1000;
LAB_001013a1:
    uVar5 = (ulong)(iVar7 + 1);
    param_1[iVar7] = (char)(uVar1 / 1000) + '0';
    cVar3 = (char)(uVar2 / 100);
    uVar1 = uVar2 % 100;
LAB_001013c0:
    iVar7 = (int)uVar5 + 1;
    param_1[(int)uVar5] = cVar3 + '0';
    cVar3 = (char)(uVar1 % 10);
  }
  else {
    if ((iVar6 == 9) || (param_2 / 100000000 != 0)) goto LAB_001012ef;
    uVar1 = (param_2 % 100000000) % 10000000;
    if ((iVar6 == 8) || ((param_2 % 100000000) / 10000000 != 0)) goto LAB_00101313;
    cVar3 = (char)(uVar1 / 1000000);
    uVar2 = uVar1 % 1000000;
    if ((iVar6 == 7) || (uVar1 / 1000000 != 0)) goto LAB_00101336;
    uVar4 = uVar2 >> 5;
    uVar1 = (uint)((ulong)uVar4 * 0xa7c5ac5 >> 0x20);
    uVar2 = uVar2 + (uVar4 / 0xc35) * -100000;
    if ((iVar6 == 6) || (uVar4 / 0xc35 != 0)) goto LAB_0010135b;
    cVar3 = (char)(uVar2 / 10000);
    uVar1 = uVar2 % 10000;
    if ((iVar6 == 5) || (uVar2 / 10000 != 0)) goto LAB_0010137f;
    uVar2 = uVar1 % 1000;
    if ((iVar6 == 4) || (uVar1 / 1000 != 0)) goto LAB_001013a1;
    cVar3 = (char)(uVar2 / 100);
    uVar1 = uVar2 % 100;
    if ((iVar6 == 3) || (uVar2 / 100 != 0)) goto LAB_001013c0;
    cVar3 = (char)(uVar1 % 10);
    if ((iVar6 != 2) && (uVar1 / 10 == 0)) {
      if ((iVar6 != 1) && (uVar1 % 10 == 0)) {
        param_1[uVar5] = 0x30;
        param_1[iVar7 + 1] = 0;
        return;
      }
      goto LAB_001013f4;
    }
  }
  uVar5 = (ulong)(iVar7 + 1);
  param_1[iVar7] = (char)(uVar1 / 10) + '0';
LAB_001013f4:
  param_1[(int)uVar5] = cVar3 + '0';
  param_1[(int)uVar5 + 1] = 0;
  return;
}
