#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

long num2string(long param_1, int param_2, int *param_3, long param_4)
{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  char *ptr_param_4 = (char *)param_4;
  
  *(ptr_param_4 + 0x10) = 0;
  *param_3 = 0;
  lVar4 = -param_1;
  if (-param_1 < 0) {
    lVar4 = param_1;
  }
  ptr_param_4 = ptr_param_4 + 0x10;
  do {
    while( true ) {
      lVar2 = lVar4 / 10;
      *(ptr_param_4 + -1) = (char)lVar4 + (char)lVar2 * -10 + '0';
      iVar1 = *param_3;
      *param_3 = iVar1 + 1;
      if (iVar1 + 1 != param_2) break;
      *(ptr_param_4 + -2) = 0x2e;
      ptr_param_4 = ptr_param_4 + -2;
      *param_3 = *param_3 + 1;
      if (lVar2 == 0) goto LAB_001011f4;
      param_2 = 0;
      lVar4 = lVar2;
    }
    uVar3 = (ulong)lVar4 + 9;
    ptr_param_4 = ptr_param_4 + -1;
    lVar4 = lVar2;
  } while ((0x12 < uVar3) || (param_2 != 0));
LAB_001011f4:
  if (param_1 < 0) {
    *(ptr_param_4 + -1) = 0x2d;
    *param_3 = *param_3 + 1;
    return (long)(ptr_param_4 + -1);
  }
  return (long)ptr_param_4;
}
