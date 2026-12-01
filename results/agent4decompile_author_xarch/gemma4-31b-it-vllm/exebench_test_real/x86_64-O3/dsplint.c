#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint64_t undefined8;

uint DAT_00104014;
uint DAT_00104010;
uint DAT_0010400c;
double DAT_00102000;
double _DAT_00102008;

undefined8
dsplint(double param_1, double *param_2, long param_3, long param_4, uint param_5, double *param_6)
{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  uVar5 = (ulong)(int)param_5;
  if (DAT_00104014 == param_5) {
    uVar7 = (ulong)(int)DAT_00104010;
    if (param_2[uVar7 - 1] <= param_1) {
      if (param_2[(long)(int)DAT_0010400c + -1] <= param_1) {
        DAT_00104010 = param_5 - 1;
        if ((int)DAT_0010400c < (int)DAT_00104010) {
          DAT_00104010 = DAT_0010400c;
        }
        uVar7 = (ulong)DAT_00104010;
        DAT_0010400c = DAT_00104010 + 1;
        if ((param_2[(long)(int)DAT_0010400c + -1] <= param_1) &&
           (DAT_0010400c = param_5,
           param_2[(long)(int)param_5 + -1] <= param_1 &&
           param_1 != param_2[(long)(int)param_5 + -1])) {
          return 2;
        }
      }
      uVar5 = (ulong)(int)DAT_0010400c;
      uVar6 = DAT_0010400c - (int)uVar7;
    }
    else {
      uVar5 = 2;
      if (1 < (int)DAT_00104010) {
        uVar5 = uVar7;
      }
      DAT_0010400c = (uint)uVar5;
      uVar6 = DAT_0010400c - 1;
      lVar4 = (long)(int)uVar6;
      DAT_00104010 = uVar6;
      if (param_2[lVar4 + -1] <= param_1) goto LAB_0010125f;
      DAT_00104010 = 1;
      if (param_1 < *param_2) {
        DAT_00104010 = 1;
        return 1;
      }
      uVar7 = 1;
    }
  }
  else {
    DAT_00104010 = 1;
    if (param_1 < *param_2) {
      DAT_0010400c = param_5;
      DAT_00104010 = 1;
      DAT_00104014 = param_5;
      return 1;
    }
    uVar6 = param_5 - 1;
    uVar7 = 1;
    DAT_0010400c = param_5;
    DAT_00104014 = param_5;
    if (param_2[(long)(int)param_5 + -1] <= param_1 && param_1 != param_2[(long)(int)param_5 + -1])
    {
      DAT_00104010 = 1;
      return 2;
    }
  }
  if ((int)uVar6 < 2) {
    lVar4 = (long)(int)uVar7;
  }
  else {
    bVar2 = false;
    bVar1 = false;
    while( true ) {
      while( true ) {
        uVar6 = (uint)uVar7;
        uVar3 = (int)(uVar6 + (int)uVar5) / 2;
        lVar4 = (long)(int)uVar3;
        if (param_1 < param_2[lVar4 + -1]) break;
        if ((int)((int)uVar5 - uVar3) < 2) {
          uVar6 = uVar3;
          DAT_00104010 = uVar3;
          if (!bVar1) goto LAB_0010125f;
          goto LAB_0010130a;
        }
        uVar7 = (ulong)uVar3;
        bVar2 = true;
      }
      if ((int)(uVar3 - uVar6) < 2) break;
      uVar5 = (ulong)(int)uVar3;
      bVar1 = true;
    }
    if (bVar2) {
      DAT_00104010 = uVar6;
    }
    uVar5 = (ulong)(int)uVar3;
LAB_0010130a:
    DAT_0010400c = (uint)uVar5;
    lVar4 = (long)(int)uVar6;
  }
LAB_0010125f:
  dVar10 = param_2[uVar5 - 1] - param_2[lVar4 + -1];
  if (0.0 < dVar10) {
    dVar9 = (param_2[uVar5 - 1] - param_1) / dVar10;
    dVar8 = (param_1 - param_2[lVar4 + -1]) / dVar10;
    *param_6 = (((dVar9 * dVar9 - DAT_00102000) * dVar9 * *(double *)(param_4 + -8 + lVar4 * 8) +
                (dVar8 * dVar8 - DAT_00102000) * dVar8 * *(double *)(param_4 + -8 + uVar5 * 8)) *
               dVar10 * dVar10) / _DAT_00102008 +
               dVar8 * *(double *)(param_3 + -8 + uVar5 * 8) +
               dVar9 * *(double *)(param_3 + -8 + lVar4 * 8);
    return 0;
  }
  return 3;
}
