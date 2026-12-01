#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t ulong;
typedef uint32_t uint;

double DAT_00102000 = 0.0;

void pwm(double param_1, double param_2, long param_3, uint param_4, double *param_5, int param_6)
{
  int iVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = (double)(int)param_4;
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    if (0 < (int)param_4) {
      dVar6 = 0.0;
      uVar2 = 0;
      dVar5 = 0.0;
      dVar7 = dVar5;
      do {
        while( true ) {
          dVar3 = *(double *)(param_3 + uVar2 * 8);
          dVar5 = dVar5 + dVar3;
          iVar1 = (int)uVar2;
          if (param_6 != 0) break;
          dVar3 = dVar3 * (double)(int)((param_4 - 1) - iVar1);
          dVar7 = dVar7 + dVar3;
          dVar6 = dVar6 + dVar3 * (double)(int)((param_4 - 2) - iVar1);
          uVar2 = uVar2 + 1;
          if (param_4 == uVar2) goto LAB_001011e7;
        }
        if (param_6 != 1) {
          uVar2 = uVar2 + 1;
          if (param_4 == uVar2) goto LAB_001011e7;
          continue;
        }
        uVar2 = uVar2 + 1;
        dVar7 = dVar7 + dVar3 * (double)iVar1;
        dVar6 = dVar6 + dVar3 * (double)iVar1 * (double)(iVar1 + -1);
      } while (param_4 != uVar2);
      goto LAB_001011e7;
    }
  }
  else if (0 < (int)param_4) {
    dVar6 = 0.0;
    uVar2 = 1;
    dVar5 = 0.0;
    dVar7 = dVar5;
    do {
      while( true ) {
        dVar3 = *(double *)(param_3 + -8 + uVar2 * 8);
        dVar5 = dVar5 + dVar3;
        dVar4 = ((double)(int)uVar2 + param_1) / (param_2 + dVar8);
        if (param_6 != 0) break;
        dVar3 = dVar3 * (DAT_00102000 - dVar4);
        dVar7 = dVar7 + dVar3;
        dVar6 = dVar6 + (DAT_00102000 - dVar4) * dVar3;
        uVar2 = uVar2 + 1;
        if (param_4 + 1 == uVar2) goto LAB_001011e7;
      }
      if (param_6 != 1) {
        uVar2 = uVar2 + 1;
        if (param_4 + 1 == uVar2) goto LAB_001011e7;
        continue;
      }
      uVar2 = uVar2 + 1;
      dVar7 = dVar7 + dVar3 * dVar4;
      dVar6 = dVar6 + dVar3 * dVar4 * dVar4;
    } while (param_4 + 1 != uVar2);
    goto LAB_001011e7;
  }
  dVar6 = 0.0;
  dVar5 = 0.0;
  dVar7 = dVar5;
LAB_001011e7:
  *param_5 = dVar5 / dVar8;
  param_5[1] = (dVar7 / dVar8) / (double)(int)(param_4 - 1);
  param_5[2] = (dVar6 / dVar8) / (double)(int)((param_4 - 2) * (param_4 - 1));
  return;
}
