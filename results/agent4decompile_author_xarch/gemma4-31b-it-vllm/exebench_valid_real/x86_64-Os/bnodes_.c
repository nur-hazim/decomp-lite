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
bnodes_(int *param_1, long param_2, long param_3, long param_4, int *param_5, int *param_6,
            int *param_7, int *param_8)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  
  bVar2 = false;
  lVar4 = 1;
  _DAT_00104014 = 1;
  while( true ) {
    iVar3 = (int)lVar4;
    if (*param_1 < iVar3) {
      if (bVar2) {
        _DAT_00104014 = iVar3;
      }
      iVar3 = *param_1 + -2;
      *param_6 = 0;
      *param_7 = iVar3 * 3;
      *param_8 = iVar3 * 2;
      return 0;
    }
    lVar1 = lVar4 * 4;
    lVar4 = lVar4 + 1;
    if (*(int *)(param_2 + -4 + (long)*(int *)(param_4 + -4 + lVar1) * 4) < 0) break;
    bVar2 = true;
  }
  if (bVar2) {
    _DAT_00104014 = iVar3;
  }
  *param_5 = iVar3;
  lVar4 = 1;
  bVar2 = false;
  DAT_00104010 = 1;
  _DAT_0010400c = iVar3;
  while (_DAT_0010400c =
              *(int *)(param_2 + -4 +
                      (long)*(int *)(param_3 + -4 +
                                    (long)*(int *)(param_4 + -4 + (long)_DAT_0010400c * 4) * 4) * 4)
        , _DAT_0010400c != iVar3) {
    param_5[lVar4] = _DAT_0010400c;
    bVar2 = true;
    lVar4 = lVar4 + 1;
  }
  if (bVar2) {
    DAT_00104010 = (int)lVar4;
  }
  iVar3 = DAT_00104010;
  *param_6 = DAT_00104010;
  iVar3 = (*param_1 * 2 - iVar3) + -2;
  *param_8 = iVar3;
  *param_7 = iVar3 + *param_1 + -1;
  return 0;
}
