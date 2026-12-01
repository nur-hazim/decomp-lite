#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,long param_2,long param_3,long param_4)

{
  char *pcVar1;
  size_t sVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar5 = 0;
  for (lVar4 = 0; lVar4 != param_2; lVar4 = lVar4 + 1) {
    pcVar1 = *(char **)(param_1 + lVar4 * 8);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(pcVar1);
      uVar5 = uVar5 + sVar2;
    }
  }
  uVar3 = 0;
  for (lVar4 = 0; lVar4 != param_4; lVar4 = lVar4 + 1) {
    pcVar1 = *(char **)(param_3 + lVar4 * 8);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(pcVar1);
      uVar3 = uVar3 + sVar2;
    }
  }
  if (uVar5 <= uVar3) {
    lVar4 = param_2;
    param_3 = param_1;
  }
  auVar6._8_8_ = lVar4;
  auVar6._0_8_ = param_3;
  return auVar6;
}
