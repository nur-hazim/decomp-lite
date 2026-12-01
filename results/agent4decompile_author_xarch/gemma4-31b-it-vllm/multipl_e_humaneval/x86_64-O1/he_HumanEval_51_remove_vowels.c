#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_51_remove_vowels(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  size_t sVar3;
  void *pvVar4;
  long lVar5;
  
  if (param_1 == (byte *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    sVar3 = strlen((char *)param_1);
    pvVar4 = malloc(sVar3 + 1);
    if (pvVar4 != (void *)0x0) {
      lVar5 = 0;
      if (sVar3 != 0) {
        pbVar2 = param_1 + sVar3;
        lVar5 = 0;
        do {
          uVar1 = *param_1 - 0x41;
          if ((0x34 < (byte)uVar1) || ((0x10411100104111U >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
            *(byte *)((long)pvVar4 + lVar5) = *param_1;
            lVar5 = lVar5 + 1;
          }
          param_1 = param_1 + 1;
        } while (pbVar2 != param_1);
      }
      *(undefined1 *)((long)pvVar4 + lVar5) = 0;
    }
  }
  return pvVar4;
}
