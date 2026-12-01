#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_91_is_bored(byte *param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  bVar1 = *param_1;
  lVar2 = 0;
  lVar3 = 0;
  do {
    if (bVar1 == 0) {
      return lVar3;
    }
    if (bVar1 < 0x21) {
      if ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0) goto LAB_00101165;
LAB_00101133:
      lVar2 = lVar2 + 1;
    }
    else {
      if ((bVar1 == 0x49) &&
         ((param_1[lVar2 + 1] == 0 || (0x19 < (byte)((param_1[lVar2 + 1] & 0xdf) + 0xbf))))) {
        lVar3 = lVar3 + 1;
      }
LAB_00101165:
      bVar1 = param_1[lVar2];
      while (bVar1 != 0) {
        if (((bVar1 == 0x2e) || (bVar1 == 0x3f)) || (bVar1 == 0x21)) goto LAB_00101133;
        lVar2 = lVar2 + 1;
        bVar1 = param_1[lVar2];
      }
    }
    bVar1 = param_1[lVar2];
  } while( true );
}
