#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_91_is_bored(long param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  if (param_1 != 0) {
    for (lVar2 = 0; *(char *)(param_1 + lVar2) != '\0'; lVar2 = (lVar2 + 1) - (ulong)(bVar1 == 0)) {
      while( true ) {
        bVar1 = *(byte *)(param_1 + lVar2);
        if (bVar1 == 0) {
          return lVar3;
        }
        if (0x20 < bVar1) break;
        if ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0) goto LAB_00101156;
        lVar2 = lVar2 + 1;
      }
      if ((bVar1 == 0x49) &&
         ((bVar1 = *(byte *)(param_1 + 1 + lVar2), bVar1 == 0 ||
          (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))))) {
        lVar3 = lVar3 + 1;
      }
LAB_00101156:
      while( true ) {
        bVar1 = *(byte *)(param_1 + lVar2);
        if ((bVar1 < 0x40) && ((0x8000400200000001U >> ((ulong)bVar1 & 0x3f) & 1) != 0)) break;
        lVar2 = lVar2 + 1;
      }
    }
  }
  return lVar3;
}
