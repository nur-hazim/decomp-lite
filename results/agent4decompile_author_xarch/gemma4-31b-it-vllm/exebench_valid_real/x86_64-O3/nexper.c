#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint64_t undefined8;

extern int _UNK_0010201c;
extern int _UNK_00102018;
extern int _UNK_00102014;
extern int _DAT_00102010;
extern int _DAT_00102000;
extern int _UNK_00102004;
extern int _UNK_00102008;
extern int _UNK_0010200c;

void nexper(uint param_1, long param_2, int *param_3, int *param_4, undefined8 param_5, int param_6)
{
  int *piVar1;
  ulong *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  iVar10 = _UNK_0010201c;
  iVar16 = _UNK_00102018;
  iVar14 = _UNK_00102014;
  iVar13 = _DAT_00102010;
  if (*param_3 != 0) {
    if (*param_4 == 1) {
      puVar2 = (ulong *)(param_2 + 4);
      *puVar2 = (*puVar2 << 0x20) | (*puVar2 >> 0x20);
      *param_4 = 0;
      if ((*(int *)(param_2 + (long)(int)param_1 * 4) != 1) ||
         (*(int *)(param_2 + 4) != (int)param_1 % 2 + 2)) {
        return;
      }
      if (3 < (int)param_1) {
        piVar11 = (int *)(param_2 + 8);
        iVar13 = *(int *)(param_2 + 4);
        do {
          iVar14 = *piVar11;
          if (iVar14 != iVar13 + 1) {
            return;
          }
          piVar11 = piVar11 + 1;
          iVar13 = iVar14;
        } while ((int *)(param_2 + 0xc + (ulong)(param_1 - 4) * 4) != piVar11);
      }
    }
    else {
      piVar11 = (int *)(param_2 + 8);
      uVar8 = 1;
      iVar13 = 0;
      if (1 < (int)param_1) {
        iVar14 = *piVar11;
LAB_00101286:
        iVar10 = 1;
        iVar16 = 0;
        do {
          lVar6 = (long)iVar10 * 4;
          if (iVar14 < *(int *)(param_2 + (long)iVar10 * 4)) {
            iVar16 = iVar16 + 1;
          }
          uVar9 = uVar8;
          if (iVar10 < (int)uVar8) {
            if (iVar14 < *(int *)(param_2 + 4 + lVar6)) {
              iVar16 = iVar16 + 1;
            }
            if ((iVar10 + 2 <= (int)uVar8) && (iVar14 < *(int *)(param_2 + 8 + lVar6))) {
              iVar16 = iVar16 + 1;
            }
          }
          do {
            iVar13 = iVar13 + iVar16;
            if ((iVar13 % 2) * uVar9 != iVar16) {
              uVar12 = 1;
              iVar13 = ((iVar13 + 1) % 2) * (param_1 + 1);
              do {
                iVar16 = *(int *)(param_2 + uVar12 * 4);
                if ((iVar16 - iVar13 ^ iVar16 - iVar14) < 0) {
                  iVar13 = iVar16;
                  param_6 = (int)uVar12;
                }
                uVar12 = uVar12 + 1;
              } while (uVar9 + 1 != uVar12);
              *(int *)(param_2 + (long)param_6 * 4) = iVar14;
              *piVar11 = iVar13;
              *param_4 = 1;
              return;
            }
            uVar8 = uVar9 + 1;
            piVar11 = piVar11 + 1;
            if ((int)param_1 < (int)(uVar9 + 2)) goto LAB_0010138e;
            iVar14 = *piVar11;
            if (uVar9 < 3) goto LAB_00101286;
            iVar16 = 0;
            iVar17 = 0;
            iVar18 = 0;
            iVar19 = 0;
            lVar6 = param_2;
            do {
              piVar1 = (int *)(lVar6 + 4);
              piVar3 = (int *)(lVar6 + 8);
              piVar4 = (int *)(lVar6 + 0xc);
              piVar5 = (int *)(lVar6 + 0x10);
              lVar6 = lVar6 + 0x10;
              iVar16 = iVar16 + (uint)(iVar14 < *piVar1);
              iVar17 = iVar17 + (uint)(iVar14 < *piVar3);
              iVar18 = iVar18 + (uint)(iVar14 < *piVar4);
              iVar19 = iVar19 + (uint)(iVar14 < *piVar5);
            } while (lVar6 != (ulong)(uVar8 >> 2) * 0x10 + param_2);
            iVar10 = (uVar8 & 0xfffffffc) + 1;
            iVar16 = iVar16 + iVar18 + iVar17 + iVar19;
            uVar9 = uVar8;
          } while ((uVar8 & 3) == 0);
        } while( true );
      }
    }
LAB_0010138e:
    *param_3 = 0;
    return;
  }
  if (0 < (int)param_1) {
    if (param_1 - 1 < 3) {
      iVar13 = 1;
    }
    else {
      lVar6 = param_2;
      iVar17 = _DAT_00102000;
      iVar18 = _UNK_00102004;
      iVar19 = _UNK_00102008;
      iVar15 = _UNK_0010200c;
      do {
        lVar7 = lVar6 + 0x10;
        *(int *)(lVar6 + 4) = iVar17;
        *(int *)(lVar6 + 8) = iVar18;
        *(int *)(lVar6 + 0xc) = iVar19;
        *(int *)(lVar6 + 0x10) = iVar15;
        lVar6 = lVar7;
        iVar17 = iVar17 + iVar13;
        iVar18 = iVar18 + iVar14;
        iVar19 = iVar19 + iVar16;
        iVar15 = iVar15 + iVar10;
      } while ((ulong)(param_1 >> 2) * 0x10 + param_2 != lVar7);
      iVar13 = (param_1 & 0xfffffffc) + 1;
      if ((param_1 & 3) == 0) goto LAB_0010137a;
    }
    *(int *)(param_2 + (long)iVar13 * 4) = iVar13;
    lVar6 = (long)iVar13 * 4;
    if (iVar13 + 1 <= (int)param_1) {
      *(int *)(param_2 + 4 + lVar6) = iVar13 + 1;
      if (iVar13 + 2 <= (int)param_1) {
        *(int *)(param_2 + 8 + lVar6) = iVar13 + 2;
      }
    }
  }
LAB_0010137a:
  *param_3 = 1;
  *param_4 = 1;
  return;
}
