#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

int _DAT_00104014;
int DAT_00104010;
int _DAT_0010400c;

undefined8
bnodes_(int *param_1, long param_2, long param_3, int *param_4, int *param_5, int *param_6,
            int *param_7, int *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  
  param_2 = param_2 + -4;
  iVar3 = *param_1;
  _DAT_00104014 = 1;
  iVar2 = _DAT_00104014;
  if (0 < iVar3) {
    bVar1 = false;
    iVar2 = 1;
    piVar5 = param_4;
    do {
      if (*(int *)(param_2 + (long)*piVar5 * 4) < 0) {
        if (bVar1) {
          _DAT_00104014 = unaff_EBX;
        }
        *param_5 = iVar2;
        DAT_00104010 = 1;
        _DAT_0010400c = *(int *)(param_2 + (long)*(int *)(param_3 + -4 + (long)*piVar5 * 4) * 4);
        iVar3 = 2;
        if (_DAT_0010400c != iVar2) {
          do {
            DAT_00104010 = iVar3;
            iVar4 = _DAT_0010400c;
            param_5 = param_5 + 1;
            *param_5 = iVar4;
            _DAT_0010400c =
                 *(int *)(param_2 +
                         (long)*(int *)(param_3 + -4 + (long)param_4[(long)iVar4 + -1] * 4) * 4);
            iVar3 = DAT_00104010 + 1;
          } while (_DAT_0010400c != iVar2);
          *param_5 = iVar4;
          _DAT_0010400c = iVar2;
        }
        iVar3 = DAT_00104010;
        *param_6 = DAT_00104010;
        iVar3 = (*param_1 * 2 - iVar3) + -2;
        *param_8 = iVar3;
        *param_7 = iVar3 + *param_1 + -1;
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
      bVar1 = true;
      unaff_EBX = iVar2;
    } while (iVar2 <= *param_1);
  }
  _DAT_00104014 = iVar2;
  *param_6 = 0;
  *param_7 = (iVar3 + -2) * 3;
  *param_8 = (iVar3 + -2) * 2;
  return 0;
}
