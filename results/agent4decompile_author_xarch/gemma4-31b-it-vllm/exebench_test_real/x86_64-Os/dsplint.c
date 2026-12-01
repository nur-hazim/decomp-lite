#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

int DAT_00104014;
int DAT_00104010;
int DAT_0010400c;
double DAT_00102000;
double _DAT_00102008;

undefined8
dsplint(double param_1, double *param_2, long param_3, long param_4, int param_5, double *param_6)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (DAT_00104014 == param_5) {
    if (param_1 < param_2[(long)DAT_00104010 + -1]) {
      DAT_0010400c = DAT_00104010;
      if (DAT_00104010 < 2) {
        DAT_0010400c = 2;
      }
      DAT_00104010 = DAT_0010400c + -1;
      if (param_1 < param_2[(long)DAT_00104010 + -1]) {
        DAT_00104010 = 1;
      }
      if (param_1 < param_2[(long)DAT_00104010 + -1]) {
        return 1;
      }
      goto LAB_0010113c;
    }
    if (param_1 < param_2[(long)DAT_0010400c + -1]) goto LAB_0010113c;
    DAT_00104010 = param_5 + -1;
    if (DAT_0010400c < param_5 + -1) {
      DAT_00104010 = DAT_0010400c;
    }
    DAT_0010400c = DAT_00104010 + 1;
    if (param_2[(long)DAT_0010400c + -1] <= param_1) {
      DAT_0010400c = param_5;
    }
    dVar10 = param_2[(long)DAT_0010400c + -1];
    dVar8 = param_2[(long)DAT_0010400c + -1];
  }
  else {
    DAT_00104010 = 1;
    if (param_1 < *param_2) {
      DAT_00104014 = param_5;
      DAT_00104010 = 1;
      DAT_0010400c = param_5;
      return 1;
    }
    dVar10 = param_2[(long)param_5 + -1];
    dVar8 = param_2[(long)param_5 + -1];
    DAT_0010400c = param_5;
    DAT_00104014 = param_5;
  }
  if (dVar8 <= param_1 && param_1 != dVar10) {
    return 2;
  }
LAB_0010113c:
  lVar7 = (long)DAT_00104010;
  bVar3 = false;
  bVar2 = false;
  iVar1 = DAT_0010400c;
  while( true ) {
    lVar6 = (long)iVar1;
    iVar4 = (int)lVar7;
    if (iVar1 - iVar4 < 2) break;
    iVar4 = (iVar1 + iVar4) / 2;
    if (param_1 < param_2[(long)iVar4 + -1]) {
      bVar3 = true;
      iVar1 = iVar4;
    }
    else {
      lVar7 = (long)iVar4;
      bVar2 = true;
    }
  }
  if (bVar2) {
    DAT_00104010 = iVar4;
  }
  if (bVar3) {
    DAT_0010400c = iVar1;
  }
  uVar5 = 3;
  dVar10 = param_2[lVar6 + -1] - param_2[lVar7 + -1];
  if (0.0 < dVar10) {
    uVar5 = 0;
    dVar9 = (param_2[lVar6 + -1] - param_1) / dVar10;
    dVar8 = (param_1 - param_2[lVar7 + -1]) / dVar10;
    *param_6 = (((dVar9 * dVar9 - DAT_00102000) * dVar9 * *(double *)(param_4 + -8 + lVar7 * 8) +
                (dVar8 * dVar8 - DAT_00102000) * dVar8 * *(double *)(param_4 + -8 + lVar6 * 8)) *
               dVar10 * dVar10) / _DAT_00102008 +
               dVar8 * *(double *)(param_3 + -8 + lVar6 * 8) +
               dVar9 * *(double *)(param_3 + -8 + lVar7 * 8);
  }
  return uVar5;
}
