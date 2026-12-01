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
  int *piVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  long in_FS_OFFSET = 0; 
  double dVar8;
  undefined1 auStack_28 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar6 = *param_2;
  uVar4 = (ulong)((long)iVar6 * 4 + 0xf);
  for (puVar5 = auStack_28; puVar5 != auStack_28 + -(uVar4 & 0xfffffffffffff000);
      puVar5 = puVar5 - 0x1000) {
    *(undefined8 *)(puVar5 - 8) = *(undefined8 *)(puVar5 - 8);
  }
  uVar4 = (ulong)((uint)uVar4 & 0xff0);
  lVar1 = - (long)uVar4;
  if (uVar4 != 0) {
    *(undefined8 *)(puVar5 - 8) = *(undefined8 *)(puVar5 - 8);
  }
  if (0 < iVar6) {
    iVar7 = -1;
    iVar6 = -1;
    do {
      iVar6 = iVar6 + 1;
      if (0 < iVar7) {
        piVar2 = (int *)(puVar5 + lVar1);
        do {
          iVar6 = iVar6 + (int)(uint)(*piVar2 == iVar6);
          piVar2 = piVar2 + 1;
        } while (piVar2 != (int *)(puVar5 + (long)iVar7 * 4 + lVar1));
      }
      iVar3 = iVar6 + 1;
      if (iVar3 < *param_2) {
        do {
          if (0 < iVar7) {
            piVar2 = (int *)(puVar5 + lVar1);
            do {
              iVar3 = iVar3 + (int)(uint)(*piVar2 == iVar3);
              piVar2 = piVar2 + 1;
            } while (piVar2 != (int *)(puVar5 + (long)iVar7 * 4 + lVar1));
          }
          dVar8 = *(double *)(param_1 + (long)iVar6 * 8) - *(double *)(param_1 + (long)iVar3 * 8);
          if ((0.0 <= dVar8) && (dVar8 == 0.0)) {
            iVar7 = iVar7 + 1;
            *(int *)(puVar5 + (long)iVar7 * 4 + lVar1) = iVar3;
            *param_3 = *param_3 - 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *param_2);
      }
    } while (iVar6 < *param_2 - 1);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined8 *)(puVar5 + lVar1 - 8) = 0x101297;
    __stack_chk_fail();
  }
}
