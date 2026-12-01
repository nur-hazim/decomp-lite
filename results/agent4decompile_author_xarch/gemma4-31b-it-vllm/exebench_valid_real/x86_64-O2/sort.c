#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

#define CONCAT44(a, b) (((ulong)(a) << 32) | (uint32_t)(b))

void sort(long param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  
  uVar7 = (ulong)(int)param_2;
  piVar2 = (int *)(param_1 + uVar7 * 4);
  uVar4 = param_2;
  do {
    if (8 < (int)uVar4) {
      return;
    }
    uVar5 = uVar7 & 0xffffffff;
    iVar1 = piVar2[1];
    piVar3 = piVar2;
    piVar6 = piVar2 + 1;
    if ((int)param_2 < (int)uVar7) {
      do {
        piVar6 = piVar3;
        if (*piVar6 <= iVar1) {
          piVar6 = (int *)(param_1 + (long)((int)uVar5 + 1) * 4);
          break;
        }
        uVar4 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar4;
        *(ulong *)piVar6 = CONCAT44(*piVar6, iVar1);
        piVar3 = piVar6 - 1;
      } while (param_2 != uVar4);
    }
    uVar7 = uVar7 + 1;
    *piVar6 = iVar1;
    uVar4 = (uint)uVar7;
    piVar2 = piVar2 + 1;
  } while( true );
}
