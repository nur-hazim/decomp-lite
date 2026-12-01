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
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  double dVar10;
  double dVar11;
  double dVar12;
  long lVar9;
  
  if (DAT_00104014 == param_5) {
    uVar6 = (ulong)(int)DAT_00104010;
    if (param_2[uVar6 - 1] <= param_1) {
      if (param_2[(long)(int)DAT_0010400c + -1] <= param_1) {
        DAT_00104010 = param_5 - 1;
        if ((int)DAT_0010400c < (int)DAT_00104010) {
          DAT_00104010 = DAT_0010400c;
        }
        uVar6 = (ulong)DAT_00104010;
        DAT_0010400c = DAT_00104010 + 1;
        dVar12 = param_2[(long)(int)DAT_0010400c + -1];
        if (dVar12 <= param_1) {
          dVar12 = param_2[(long)(int)param_5 + -1];
          DAT_0010400c = param_5;
        }
        if (dVar12 < param_1) {
          return 2;
        }
      }
    }
    else {
      DAT_0010400c = 2;
      if (1 < (int)DAT_00104010) {
        DAT_0010400c = DAT_00104010;
      }
      DAT_00104010 = DAT_0010400c - 1;
      uVar6 = (ulong)DAT_00104010;
      if (param_1 < param_2[(long)(int)DAT_00104010 + -1]) {
        uVar6 = 1;
        DAT_00104010 = 1;
        if (param_1 < *param_2) {
          DAT_00104010 = 1;
          return 1;
        }
      }
    }
  }
  else {
    DAT_00104010 = 1;
    if (param_1 < *param_2) {
      DAT_00104014 = param_5;
      DAT_0010400c = param_5;
      DAT_00104010 = 1;
      return 1;
    }
    uVar6 = 1;
    DAT_0010400c = param_5;
    DAT_00104014 = param_5;
    if (param_2[(long)(int)param_5 + -1] <= param_1 && param_1 != param_2[(long)(int)param_5 + -1])
    {
      DAT_00104010 = 1;
      return 2;
    }
  }
  bVar1 = false;
  bVar2 = false;
  uVar5 = (uint)uVar6;
  uVar8 = DAT_0010400c;
  if (1 < (int)(DAT_0010400c - uVar5)) {
    do {
      uVar5 = (uint)uVar6;
      uVar3 = (int)(uVar5 + uVar8) / 2;
      if (param_1 < param_2[(long)(int)uVar3 + -1]) {
        uVar8 = uVar3;
      }
      uVar6 = uVar6 & 0xffffffff;
      if (param_2[(long)(int)uVar3 + -1] <= param_1) {
        uVar6 = (ulong)uVar3;
        bVar1 = true;
        uVar5 = uVar3;
      }
      else {
        bVar2 = true;
      }
    } while (1 < (int)(uVar8 - uVar5));
    if (bVar1) {
      DAT_00104010 = uVar5;
    }
    if (bVar2) {
      DAT_0010400c = uVar8;
    }
  }
  lVar9 = (long)(int)uVar8;
  lVar7 = (long)(int)uVar5;
  dVar12 = param_2[lVar9 + -1] - param_2[lVar7 + -1];
  if (dVar12 <= 0.0) {
    uVar4 = 3;
  }
  else {
    uVar4 = 0;
    dVar11 = (param_2[lVar9 + -1] - param_1) / dVar12;
    dVar10 = (param_1 - param_2[lVar7 + -1]) / dVar12;
    *param_6 = (((dVar11 * dVar11 - DAT_00102000) * dVar11 * *(double *)(param_4 + -8 + lVar7 * 8) +
                (dVar10 * dVar10 - DAT_00102000) * dVar10 * *(double *)(param_4 + -8 + lVar9 * 8)) *
               dVar12 * dVar12) / _DAT_00102008 +
               dVar10 * *(double *)(param_3 + -8 + lVar9 * 8) +
               dVar11 * *(double *)(param_3 + -8 + lVar7 * 8);
  }
  return uVar4;
}
