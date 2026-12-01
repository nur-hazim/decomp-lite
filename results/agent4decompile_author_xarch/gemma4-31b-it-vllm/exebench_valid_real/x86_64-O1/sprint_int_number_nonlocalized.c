#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

int sprint_int_number_nonlocalized(char *param_1, uint param_2, int param_3, int param_4)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  uVar5 = (ulong)param_2;
  iVar7 = param_3;
  if (param_3 < 0) {
    iVar7 = 0;
  }
  bVar1 = 9 < param_3;
  if ((int)param_2 < 0) {
    *param_1 = 0x2d;
    uVar5 = (ulong)-(int)param_2;
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
    if (param_4 != 0) {
      *param_1 = 0x2b;
      iVar2 = 1;
    }
  }
  iVar3 = 1000000000;
  iVar6 = 10;
  do {
    iVar4 = (int)uVar5;
    if (iVar7 == iVar6) {
      uVar5 = (long)iVar4 % (long)iVar3 & 0xffffffff;
      param_1[iVar2] = (char)(iVar4 / iVar3) + '0';
      iVar2 = iVar2 + 1;
      bVar1 = true;
    }
    else {
      uVar5 = (long)iVar4 % (long)iVar3 & 0xffffffff;
      bVar8 = bVar1 || iVar4 / iVar3 != 0;
      bVar1 = false;
      if (bVar8) {
        param_1[iVar2] = (char)(iVar4 / iVar3) + '0';
        iVar2 = iVar2 + 1;
        bVar1 = true;
      }
    }
    iVar3 = iVar3 / 10;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      if (!bVar1) {
        param_1[iVar2] = 0x30;
        iVar2 = iVar2 + 1;
      }
      param_1[iVar2] = 0;
      return iVar2;
    }
  } while( true );
}
