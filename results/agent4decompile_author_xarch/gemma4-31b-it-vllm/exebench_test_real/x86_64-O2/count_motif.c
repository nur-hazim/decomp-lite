#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef unsigned long ulong;

void count_motif(long param_1, int param_2, int param_3, int param_4, int param_5, int *param_6)
{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  
  uVar2 = (ulong)param_3;
  iVar1 = *(int *)(param_1 + uVar2 * 4);
  if (param_5 <= iVar1) {
    param_6[1] = param_3;
    *param_6 = 0;
    return;
  }
  iVar4 = 0;
  lVar3 = (long)(param_3 + 1);
  if (param_4 <= iVar1) goto LAB_001011b1;

LAB_00101188:
  uVar2 = (ulong)((int)uVar2 + 1);
  do {
    if (param_2 < (int)lVar3) {
LAB_00101190:
      *param_6 = iVar4;
      param_6[1] = (int)uVar2;
      return;
    }
    lVar3 = lVar3 + 1;
    iVar1 = *(int *)(param_1 + -4 + lVar3 * 4);
    if (param_5 <= iVar1) goto LAB_00101190;
    if (iVar1 < param_4) goto LAB_00101188;
LAB_001011b1:
    iVar4 = iVar4 + 1;
  } while( true );
}
