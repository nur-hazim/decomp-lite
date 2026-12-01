#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint8_t undefined1;
typedef uint64_t undefined8;

extern void __stack_chk_fail(void);

void numpar(long param_1, uint *param_2, int *param_3)
{
  double dVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  long in_FS_OFFSET = 0; 
  double dVar16;
  undefined1 auStack_38 [8];
  long local_30;
  undefined1 *puVar12;
  
  puVar11 = auStack_38;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *param_2;
  uVar7 = (ulong)(int)uVar2;
  uVar8 = uVar7 * 4 + 0xf;
  puVar12 = auStack_38;
  puVar6 = auStack_38;
  while (puVar12 != auStack_38 + -(uVar8 & 0xfffffffffffff000)) {
    puVar11 = puVar6 + -0x1000;
    *(undefined8 *)(puVar6 + -8) = *(undefined8 *)(puVar6 + -8);
    puVar12 = puVar6 + -0x1000;
    puVar6 = puVar6 + -0x1000;
  }
  uVar8 = (ulong)((uint)uVar8 & 0xff0);
  lVar5 = -uVar8;
  if (uVar8 != 0) {
    *(undefined8 *)(puVar11 + -8) = *(undefined8 *)(puVar11 + -8);
  }
  iVar14 = -1;
  iVar13 = 0;
  if (0 < (int)uVar2) {
    do {
      if (0 < iVar14) {
        piVar9 = (int *)(puVar11 + lVar5);
        do {
          iVar15 = *piVar9;
          piVar9 = piVar9 + 1;
          iVar13 = iVar13 + (uint)(iVar15 == iVar13);
        } while (piVar9 != (int *)(puVar11 + (long)iVar14 * 4 + lVar5));
      }
      iVar15 = iVar13 + 1;
      if (iVar15 < (int)uVar7) {
        dVar1 = *(double *)(param_1 + (long)iVar13 * 8);
        iVar10 = iVar15;
        do {
          if (0 < iVar14) {
            piVar9 = (int *)(puVar11 + lVar5);
            do {
              iVar3 = *piVar9;
              piVar9 = piVar9 + 1;
              iVar10 = iVar10 + (uint)(iVar3 == iVar10);
            } while ((int *)(puVar11 + (long)iVar14 * 4 + lVar5) != piVar9);
          }
          dVar16 = dVar1 - *(double *)(param_1 + (long)iVar10 * 8);
          if ((0.0 <= dVar16) && (dVar16 == 0.0)) {
            iVar14 = iVar14 + 1;
            *param_3 = *param_3 + -1;
            uVar7 = (ulong)*param_2;
            *(int *)(puVar11 + (long)iVar14 * 4 + lVar5) = iVar10;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar7);
      }
      bVar4 = iVar13 < (int)uVar7 + -1;
      iVar13 = iVar15;
    } while (bVar4);
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  *(undefined8 *)(puVar11 + lVar5 + -8) = 0x1012de;
  __stack_chk_fail();
}
