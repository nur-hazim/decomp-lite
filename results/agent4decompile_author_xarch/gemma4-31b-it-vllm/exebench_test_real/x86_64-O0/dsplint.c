#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint64_t undefined8;

int DAT_0010400c;
int DAT_00104010;
int DAT_00104014;
double DAT_00102000;
double DAT_00102008;

undefined8
dsplint(double param_1, double *param_2, long param_3, long param_4, int param_5, double *param_6)
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (param_5 == DAT_0010400c) {
    if (param_2[(long)DAT_00104010 - 1] <= param_1) {
      iVar1 = DAT_00104010;
      if (param_2[(long)DAT_00104014 - 1] <= param_1) {
        iVar1 = DAT_00104014;
        if (param_5 - 1 <= DAT_00104014) {
          iVar1 = param_5 - 1;
        }
        DAT_00104014 = iVar1 + 1;
        if (param_2[(long)DAT_00104014 - 1] <= param_1) {
          DAT_00104014 = param_5;
        }
        if (param_2[(long)DAT_00104014 - 1] < param_1) {
          DAT_00104010 = iVar1;
          return 2;
        }
      }
    }
    else {
      DAT_00104014 = DAT_00104010;
      if (DAT_00104010 < 2) {
        DAT_00104014 = 2;
      }
      DAT_00104010 = DAT_00104014 - 1;
      if (param_1 < param_2[(long)DAT_00104010 - 1]) {
        DAT_00104010 = 1;
      }
      iVar1 = DAT_00104010;
      if (param_1 < param_2[(long)DAT_00104010 - 1]) {
        return 1;
      }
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
    iVar1 = DAT_00104010;
    DAT_00104014 = param_5;
    DAT_0010400c = param_5;
    if (param_2[(long)param_5 - 1] < param_1) {
      DAT_00104010 = 1;
      return 2;
    }
  }
  while (DAT_00104010 = iVar1, 1 < DAT_00104014 - DAT_00104010) {
    iVar2 = (DAT_00104010 + DAT_00104014) / 2;
    iVar1 = iVar2;
    if (param_1 < param_2[(long)iVar2 - 1]) {
      iVar1 = DAT_00104010;
      DAT_00104014 = iVar2;
    }
  }
  dVar4 = param_2[(long)DAT_00104014 - 1] - param_2[(long)DAT_00104010 - 1];
  if (0.0 < dVar4) {
    dVar5 = (param_2[(long)DAT_00104014 - 1] - param_1) / dVar4;
    dVar6 = (param_1 - param_2[(long)DAT_00104010 - 1]) / dVar4;
    *param_6 = (dVar4 * dVar4 *
               ((dVar5 * dVar5 - DAT_00102000) * dVar5 *
                *(double *)(param_4 - 8 + (long)DAT_00104010 * 8) +
               *(double *)(param_4 - 8 + (long)DAT_00104014 * 8) *
               (dVar6 * dVar6 - DAT_00102000) * dVar6)) / DAT_00102008 +
               *(double *)(param_3 - 8 + (long)DAT_00104010 * 8) * dVar5 +
               *(double *)(param_3 - 8 + (long)DAT_00104014 * 8) * dVar6;
    uVar3 = 0;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}
