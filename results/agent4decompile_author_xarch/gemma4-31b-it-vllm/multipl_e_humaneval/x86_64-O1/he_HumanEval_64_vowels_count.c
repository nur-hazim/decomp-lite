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
    if (sVar1 == 0) {
      lVar2 = 0;
    }
    else {
      sVar3 = 0;
      lVar2 = 0;
      do {
        if ((byte)(param_1[sVar3] + 0xbfU) < 0x39) {
          uVar4 = 1L << (param_1[sVar3] + 0xbfU & 0x3f);
          if ((uVar4 & 0x10411100104111) == 0) {
            if ((uVar4 & 0x100000001000000) != 0) {
              lVar2 = lVar2 + (ulong)(sVar1 - 1 == sVar3);
            }
          }
          else {
            lVar2 = lVar2 + 1;
          }
        }
        sVar3 = sVar3 + 1;
      } while (sVar1 != sVar3);
    }
    return lVar2;
  }
  return 0;
}
