#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_141_file_name_check(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  
  puVar4 = &DAT_00102000;
  sVar2 = strlen((char *)param_1);
  if (sVar2 != 0) {
    sVar3 = 0;
    lVar6 = -1;
    iVar5 = 0;
    iVar1 = 0;
    do {
      while ((byte)(param_1[sVar3] - 0x30) < 10) {
        iVar1 = iVar1 + 1;
LAB_00101173:
        sVar3 = sVar3 + 1;
        if (sVar2 == sVar3) goto LAB_001011a0;
      }
      if (param_1[sVar3] != 0x2e) goto LAB_00101173;
      lVar6 = (long)(int)sVar3;
      sVar3 = sVar3 + 1;
      iVar5 = iVar5 + 1;
    } while (sVar2 != sVar3);
LAB_001011a0:
    if ((iVar1 < 4 && iVar5 == 1) && ((int)lVar6 != 0)) {
      puVar4 = &DAT_00102000;
      if ((byte)((*param_1 & 0xdf) + 0xbf) < 0x1a) {
        param_1 = param_1 + lVar6 + 1;
        puVar4 = &DAT_00102003;
        iVar1 = strcmp((char *)param_1,"txt");
        if (((iVar1 != 0) && (iVar1 = strcmp((char *)param_1,"exe"), iVar1 != 0)) &&
           (iVar1 = strcmp((char *)param_1,"dll"), iVar1 != 0)) {
          puVar4 = &DAT_00102000;
        }
      }
    }
    else {
      puVar4 = &DAT_00102000;
    }
  }
  return puVar4;
}
