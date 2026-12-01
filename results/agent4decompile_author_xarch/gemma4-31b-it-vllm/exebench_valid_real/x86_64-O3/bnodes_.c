#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;

int _DAT_00104014;
int _DAT_00104010;
int _DAT_0010400c;

undefined8
bnodes_(int *param_1, long param_2, long param_3, int *param_4, int *param_5, int *param_6,
            int *param_7, int *param_8)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int in_R10D;
  
  param_2 = param_2 + -4;
  iVar4 = *param_1;
  _DAT_00104014 = 1;
  iVar3 = _DAT_00104014;
  if (0 < iVar4) {
    bVar1 = false;
    iVar3 = 1;
    piVar6 = param_4;
    do {
      if (*(int *)(param_2 + (long)*piVar6 * 4) < 0) {
        if (bVar1) {
          _DAT_00104014 = in_R10D;
        }
        *param_5 = iVar3;
        _DAT_00104010 = 1;
        _DAT_0010400c = *(int *)(param_2 + (long)*(int *)(param_3 + -4 + (long)*piVar6 * 4) * 4);
        if (_DAT_0010400c != iVar3) {
          lVar2 = 2;
          do {
            lVar5 = lVar2;
            param_5[lVar5 + -1] = _DAT_0010400c;
            _DAT_0010400c =
                 *(int *)(param_2 +
                         (long)*(int *)(param_3 + -4 + (long)param_4[(long)_DAT_0010400c + -1] * 4)
                         * 4);
            lVar2 = lVar5 + 1;
          } while (_DAT_0010400c != iVar3);
          _DAT_00104010 = (int)lVar5;
        }
        iVar4 = _DAT_00104010;
        *param_6 = _DAT_00104010;
        iVar4 = (*param_1 * 2 - iVar4) + -2;
        *param_8 = iVar4;
        *param_7 = iVar4 + *param_1 + -1;
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 1;
      bVar1 = true;
      in_R10D = iVar3;
    } while (iVar3 <= iVar4);
  }
  _DAT_00104014 = iVar3;
  *param_6 = 0;
  *param_7 = (iVar4 + -2) * 3;
  *param_8 = (iVar4 + -2) * 2;
  return 0;
}
