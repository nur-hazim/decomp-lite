#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t byte;

bool get_hex(long param_1, int param_2, int *param_3, int *param_4)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  *param_3 = 0;
  lVar5 = (long)param_2;
  do {
    cVar1 = *(char *)(param_1 + lVar5);
    iVar4 = (int)lVar5;
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar3 = *param_3;
      *param_3 = iVar3 * 0x10;
      iVar3 = iVar3 * 0x10 + -0x30 + (int)*(char *)(param_1 + lVar5);
      goto LAB_00101149;
    }
    else {
      if ((byte)(cVar1 + 0xbfU) < 6) {
        iVar3 = *param_3;
        *param_3 = iVar3 * 0x10;
        iVar3 = iVar3 * 0x10 + -0x37 + (int)*(char *)(param_1 + lVar5);
        goto LAB_00101149;
      }
      if ((byte)(cVar1 + 0x9fU) < 6) {
        iVar3 = *param_3;
        *param_3 = iVar3 * 0x10;
        iVar3 = iVar3 * 0x10 + -0x57 + (int)*(char *)(param_1 + lVar5);
        goto LAB_00101149;
      }
      *param_4 = iVar4 - param_2;
      bVar2 = true;
    }
    if (param_2 + 7 < iVar4) {
      *param_4 = 8;
      goto LAB_00101194;
    }
    lVar5 = lVar5 + 1;
    if (bVar2) {
LAB_00101194:
      return param_2 < iVar4;
    }
  } while( true );

LAB_00101149:
    *param_3 = iVar3;
    bVar2 = false;
    if (param_2 + 7 < iVar4) {
      *param_4 = 8;
      goto LAB_00101194;
    }
    lVar5 = lVar5 + 1;
    if (bVar2) {
LAB_00101194_inner:
      return param_2 < iVar4;
    }
}
