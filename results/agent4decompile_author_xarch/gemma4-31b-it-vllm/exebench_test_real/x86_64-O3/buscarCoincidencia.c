#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

ulong buscarCoincidencia(long param_1, long param_2, int *param_3)
{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    uVar1 = 1;
    do {
      if (*(char *)((uVar1 - 1) + param_1) != *(char *)(param_2 + -1 + uVar1)) break;
      if ((int)uVar2 < (int)uVar1) {
        *param_3 = iVar3;
        if (uVar1 != 0xf) {
          uVar2 = uVar1 & 0xffffffff;
          goto LAB_00101192;
        }
LAB_001011b3:
        uVar2 = 0xf;
        break;
      }
      if ((int)uVar2 == 0xf) goto LAB_001011b3;
LAB_00101192:
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x2001);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    if (iVar3 == 0x2000) {
      return uVar2;
    }
  } while( true );
}
