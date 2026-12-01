#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint64_t ulong;
typedef uint32_t uint;
typedef uint64_t undefined8;

void __stack_chk_fail(void);

void numpar(long param_1, int *param_2, int *param_3)
{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  long lVar8;
  long in_FS_OFFSET = 0; 
  double dVar9;
  undefined1 auStack_28 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = (ulong)(*param_2 * 4 + 0xf);
  for (puVar6 = auStack_28; puVar6 != auStack_28 + -(uVar4 & 0xfffffffffffff000);
      puVar6 = puVar6 - 0x1000) {
    *(undefined8 *)(puVar6 - 8) = *(undefined8 *)(puVar6 - 8);
  }
  uVar4 = (ulong)((uint)uVar4 & 0xff0);
  lVar1 = - (long)uVar4;
  if (uVar4 != 0) {
    *(undefined8 *)(puVar6 - 8) = *(undefined8 *)(puVar6 - 8);
  }
  iVar7 = -1;
  iVar5 = -1;
  while (iVar5 < *param_2 + -1) {
    iVar5 = iVar5 + 1;
    for (lVar8 = 0; iVar2 = iVar5 + 1, (int)lVar8 < iVar7; lVar8 = lVar8 + 1) {
      if (*(int *)(puVar6 + lVar8 * 4 + lVar1) != iVar5) {
        iVar2 = iVar5;
      }
      iVar5 = iVar2;
    }
    while (iVar2 < *param_2) {
      iVar3 = iVar2;
      for (lVar8 = 0; iVar2 = iVar3 + 1, (int)lVar8 < iVar7; lVar8 = lVar8 + 1) {
        if (*(int *)(puVar6 + lVar8 * 4 + lVar1) != iVar3) {
          iVar2 = iVar3;
        }
        iVar3 = iVar2;
      }
      dVar9 = *(double *)(param_1 + (long)iVar5 * 8) - *(double *)(param_1 + (long)iVar3 * 8);
      if ((0.0 <= dVar9) && (dVar9 == 0.0)) {
        iVar7 = iVar7 + 1;
        *param_3 = *param_3 + -1;
        *(int *)(puVar6 + (long)iVar7 * 4 + lVar1) = iVar3;
      }
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return;
}
