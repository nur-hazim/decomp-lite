#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t ulong;

static inline uint64_t CONCAT44(uint32_t low, uint32_t high) {
    return ((uint64_t)high << 32) | low;
}

void sortVrtx(uint64_t *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)( (uintptr_t)param_1 + 8);
LAB_00101170:
  iVar2 = (int)*param_1;
  iVar3 = (int)((ulong)*param_1 >> 0x20);
  if (iVar3 < iVar2) goto LAB_00101190;
  if (iVar3 <= iVar1) {
    return;
  }
  goto LAB_0010119d;
LAB_00101190:
  *param_1 = CONCAT44(iVar2,iVar3);
  iVar3 = iVar2;
  if (iVar1 < iVar2) {
LAB_0010119d:
    *(ulong *)((uintptr_t)param_1 + 8) = CONCAT44(iVar3,iVar1);
    iVar1 = iVar3;
  }
  goto LAB_00101170;
}
