#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

void mat_vec_mul(char param_1, uint param_2, uint param_3, float *param_4, uint param_5, long param_6,
                 int param_7, long param_8, int param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  long lVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  
  if ((param_1 == 'n') || (param_1 == 't')) {
    uVar5 = param_3;
    if (param_5 != param_2) {
      uVar5 = param_2;
      param_5 = param_3;
    }
    if (param_1 == 'n') {
      if (0 < (int)param_5) {
        pfVar15 = (float *)(param_8 + (long)param_9 * 4);
        iVar13 = 0;
        do {
          fVar17 = 0.0;
          if (0 < (int)uVar5) {
            if (uVar5 - 1 < 3) {
              fVar17 = 0.0;
              uVar11 = 0;
            }
            else {
              fVar17 = 0.0;
              lVar7 = 0;
              do {
                pfVar16 = (float *)(param_6 + (long)param_7 * 4 + lVar7);
                pfVar9 = (float *)((long)param_4 + lVar7 + (long)iVar13 * 4);
                lVar7 = lVar7 + 0x10;
                fVar17 = pfVar16[2] * pfVar9[2] +
                         pfVar16[1] * pfVar9[1] + fVar17 + *pfVar16 * *pfVar9 +
                         pfVar16[3] * pfVar9[3];
              } while ((ulong)(uVar5 >> 2) << 4 != lVar7);
              uVar11 = uVar5 & 0xfffffffc;
              if ((uVar5 & 3) == 0) goto LAB_0010142d;
            }
            iVar8 = uVar11 + 1;
            fVar17 = fVar17 + param_4[(int)(iVar13 + uVar11)] *
                              *(float *)(param_6 + (long)(int)(param_7 + uVar11) * 4);
            if (iVar8 < (int)uVar5) {
              iVar6 = uVar11 + 2;
              fVar17 = fVar17 + param_4[iVar13 + iVar8] *
                                *(float *)(param_6 + (long)(iVar8 + param_7) * 4);
              if (iVar6 < (int)uVar5) {
                fVar17 = fVar17 + *(float *)(param_6 + (long)(iVar6 + param_7) * 4) *
                                  param_4[iVar6 + iVar13];
              }
            }
          }
LAB_0010142d:
          *pfVar15 = fVar17;
          pfVar15 = pfVar15 + 1;
          iVar13 = iVar13 + uVar5;
          if ((float *)(param_8 + ((long)(int)param_5 + (long)param_9) * 4) == pfVar15) {
            return;
          }
        } while( true );
      }
    }
    else if (0 < (int)param_5) {
      pfVar15 = (float *)(param_6 + (long)param_7 * 4);
      lVar7 = (long)(int)uVar5;
      lVar14 = 0;
      pfVar16 = param_4;
      do {
        fVar17 = 0.0;
        if (0 < (int)uVar5) {
          if (uVar5 - 1 < 3) {
            fVar17 = 0.0;
            uVar11 = 0;
          }
          else {
            fVar17 = 0.0;
            pfVar9 = pfVar15;
            pfVar12 = pfVar16;
            do {
              pfVar1 = pfVar12 + lVar7 * 3;
              pfVar2 = pfVar12 + lVar7 * 2;
              pfVar10 = pfVar9 + 4;
              pfVar3 = pfVar12 + lVar7;
              fVar4 = *pfVar12;
              pfVar12 = pfVar12 + lVar7 * 4;
              fVar17 = fVar17 + fVar4 * *pfVar9 + *pfVar3 * pfVar9[1] + *pfVar2 * pfVar9[2] +
                       *pfVar1 * pfVar9[3];
              pfVar9 = pfVar10;
            } while (pfVar15 + (ulong)(uVar5 >> 2) * 4 != pfVar10);
            uVar11 = uVar5 & 0xfffffffc;
            if (uVar5 == (uVar5 & 0xfffffffc)) goto LAB_001012f2;
          }
          iVar13 = (int)lVar14;
          fVar17 = fVar17 + *(float *)(param_6 + (long)(int)(param_7 + uVar11) * 4) *
                            param_4[(int)(uVar5 * uVar11 + iVar13)];
          if ((int)(uVar11 + 1) < (int)uVar5) {
            iVar8 = uVar5 * uVar11 + uVar5;
            fVar17 = fVar17 + param_4[iVar8 + iVar13] *
                              *(float *)(param_6 + (long)(int)(uVar11 + 1 + param_7) * 4);
            if ((int)(uVar11 + 2) < (int)uVar5) {
              fVar17 = fVar17 + param_4[(int)(iVar8 + uVar5 + iVar13)] *
                                *(float *)(param_6 + (long)(int)(uVar11 + 2 + param_7) * 4);
            }
          }
        }
LAB_001012f2:
        pfVar16 = pfVar16 + 1;
        *(float *)(param_8 + (long)param_9 * 4 + lVar14 * 4) = fVar17;
        lVar14 = lVar14 + 1;
        if ((int)param_5 == lVar14) {
          return;
        }
      } while( true );
    }
  }
  return;
}
