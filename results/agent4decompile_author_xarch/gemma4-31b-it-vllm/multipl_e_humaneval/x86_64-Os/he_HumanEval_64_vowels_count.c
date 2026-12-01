#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_64_vowels_count(char *param_1)

{
  size_t sVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    lVar2 = 0;
    for (sVar3 = 0; sVar3 != sVar1; sVar3 = sVar3 + 1) {
      if (((byte)(param_1[sVar3] + 0xbfU) < 0x39) &&
         ((uVar4 = 1L << (param_1[sVar3] + 0xbfU & 0x3f), (uVar4 & 0x10411100104111) != 0 ||
          (((uVar4 & 0x100000001000000) != 0 && (sVar1 - 1 == sVar3)))))) {
        lVar2 = lVar2 + 1;
      }
    }
    return lVar2;
  }
  return 0;
}
