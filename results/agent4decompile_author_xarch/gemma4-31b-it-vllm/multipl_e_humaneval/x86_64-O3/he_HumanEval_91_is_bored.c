#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_91_is_bored(byte *param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  bVar1 = *param_1;
  lVar3 = 0;
  lVar4 = 0;
  do {
    if (bVar1 == 0) {
      return lVar4;
    }
    uVar2 = (ulong)bVar1;
    if (bVar1 < 0x21) {
      if ((0x100002600U >> (uVar2 & 0x3f) & 1) == 0) goto LAB_00101150;
    }
    else {
      if (bVar1 == 0x49) {
        if ((param_1[lVar3 + 1] == 0) || (0x19 < (byte)((param_1[lVar3 + 1] & 0xdf) + 0xbf))) {
          lVar4 = lVar4 + 1;
        }
      }
      else if (bVar1 == 0x2e) goto LAB_00101132;
LAB_00101150:
      do {
        if (((char)uVar2 == '?') || ((char)uVar2 == '!')) break;
        lVar3 = lVar3 + 1;
        bVar1 = param_1[lVar3];
        uVar2 = (ulong)bVar1;
        if (bVar1 == 0) goto LAB_00101136;
      } while (bVar1 != 0x2e);
    }
LAB_00101132:
    lVar3 = lVar3 + 1;
LAB_00101136:
    bVar1 = param_1[lVar3];
  } while( true );
}
