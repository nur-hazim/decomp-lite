#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_141_file_name_check(byte *param_1)

{
  size_t sVar1;
  undefined *puVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  
  sVar1 = strlen((char *)param_1);
  puVar2 = &DAT_00102000;
  if (sVar1 != 0) {
    uVar3 = 0;
    uVar6 = 0xffffffff;
    iVar5 = 0;
    iVar4 = 0;
    do {
      if ((byte)(param_1[uVar3] - 0x30) < 10) {
        iVar4 = iVar4 + 1;
      }
      else if (param_1[uVar3] == 0x2e) {
        iVar5 = iVar5 + 1;
        uVar6 = uVar3 & 0xffffffff;
      }
      uVar3 = uVar3 + 1;
    } while (sVar1 != uVar3);
    if ((iVar5 == 1 && iVar4 < 4) && ((int)uVar6 != 0)) {
      puVar2 = &DAT_00102000;
      if ((byte)((*param_1 & 0xdf) + 0xbf) < 0x1a) {
        param_1 = param_1 + (long)(int)uVar6 + 1;
        iVar4 = strcmp((char *)param_1,"txt");
        puVar2 = &DAT_00102003;
        if (iVar4 != 0) {
          iVar4 = strcmp((char *)param_1,"exe");
          puVar2 = &DAT_00102003;
          if (iVar4 != 0) {
            iVar4 = strcmp((char *)param_1,"dll");
            puVar2 = &DAT_00102003;
            if (iVar4 != 0) {
              puVar2 = &DAT_00102000;
            }
          }
        }
      }
    }
    else {
      puVar2 = &DAT_00102000;
    }
  }
  return puVar2;
}
