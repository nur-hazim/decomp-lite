#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t undefined4;

void strBracketMatch(long param_1, long param_2, int *param_3, undefined4 *param_4, int param_5)
{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  undefined4 uVar7;
  
  lVar5 = 0;
  cVar6 = '\0';
  iVar2 = 0;
  iVar3 = 0;
  do {
    cVar1 = *(char *)(param_1 + lVar5);
    if (cVar1 == '\0') {
      if (param_3 != (int *)0x0) {
        *param_3 = -1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = 0xffffffff;
      }
      return;
    }
    if (cVar6 == '\0') {
      uVar7 = (undefined4)lVar5;
      switch(cVar1) {
      case '\"':
      case '\'':
        cVar6 = cVar1;
        break;
      case '(':
        iVar3 = iVar3 + 1;
        // Fallthrough intended by original decompilation logic
      case ',':
        if (((iVar3 == 1) && (param_2 != 0)) && ((param_5 < 0 || (iVar2 < param_5)))) {
          lVar4 = (long)iVar2;
          iVar2 = iVar2 + 1;
          *(undefined4 *)(param_2 + lVar4 * 4) = uVar7;
        }
        break;
      case ')':
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          if ((param_2 != 0) && ((param_5 < 0 || (iVar2 < param_5)))) {
            lVar4 = (long)iVar2;
            iVar2 = iVar2 + 1;
            *(undefined4 *)(param_2 + lVar4 * 4) = uVar7;
          }
          if (param_3 != (int *)0x0) {
            *param_3 = iVar2 + -1;
          }
          if (param_4 == (undefined4 *)0x0) {
            return;
          }
          *param_4 = uVar7;
          return;
        }
        break;
      }
    }
    else if ((cVar1 == cVar6) && (lVar5 > 0 && *(char *)(param_1 + -1 + lVar5) != '\\')) {
      cVar6 = '\0';
    }
    lVar5 = lVar5 + 1;
  } while( true );
}
