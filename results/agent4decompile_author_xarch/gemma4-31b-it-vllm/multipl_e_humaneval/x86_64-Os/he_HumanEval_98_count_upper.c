#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_98_count_upper(char *param_1)

{
  size_t sVar1;
  long lVar2;
  ulong uVar3;
  
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    lVar2 = 0;
    for (uVar3 = 0; uVar3 < sVar1; uVar3 = uVar3 + 2) {
      if ((byte)((byte)param_1[uVar3] - 0x41) < 0x15) {
        lVar2 = (lVar2 + 1) -
                (ulong)((0x104111UL >> ((ulong)((byte)param_1[uVar3] - 0x41) & 0x3f) & 1) == 0);
      }
    }
    return lVar2;
  }
  return 0;
}
