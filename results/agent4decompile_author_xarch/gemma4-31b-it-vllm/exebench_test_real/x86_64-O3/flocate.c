#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int flocate(float param_1, float *param_2, int param_3)
{
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 == 1) {
    bVar2 = true;
    iVar5 = 2;
  }
  else {
    iVar5 = param_3 + 1;
    bVar2 = *param_2 < param_2[1];
    if (iVar5 < 2) {
      iVar4 = 0;
      goto LAB_001011cb;
    }
  }
  iVar4 = 0;
  do {
    while( true ) {
      iVar3 = (iVar5 + iVar4) >> 1;
      fVar1 = param_2[(long)iVar3 - 1];
      if (fVar1 <= param_1) break;
      if ((bVar2) || (fVar1 < param_1)) goto LAB_001011ea;
LAB_001011c0:
      iVar4 = iVar3;
      if (iVar5 - iVar3 < 2) goto LAB_001011cb;
    }
    if ((bVar2) || (fVar1 == param_1)) goto LAB_001011c0;
LAB_001011ea:
    iVar5 = iVar3;
  } while (1 < iVar3 - iVar4);
LAB_001011cb:
  if (param_1 == *param_2) {
    return 0;
  }
  if (param_1 == param_2[(long)param_3 - 1]) {
    return param_3 - 2;
  }
  return iVar4 - 1;
}
