#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_78_hex_key(byte *param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_1 != (byte *)0x0) {
    for (; *param_1 != 0; param_1 = param_1 + 1) {
      uVar1 = *param_1 - 0x32;
      if ((byte)uVar1 < 0x13) {
        lVar2 = (lVar2 + 1) - (ulong)((0x5002bUL >> ((ulong)uVar1 & 0x3f) & 1) == 0);
      }
    }
  }
  return lVar2;
}
