#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_93_encode(char *param_1)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  size_t sVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_1 == (char *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 != (void *)0x0) {
      if (sVar2 != 0) {
        sVar4 = 0;
        do {
          bVar5 = param_1[sVar4];
          if ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a) {
            uVar6 = bVar5 - 0x41;
            if ((byte)uVar6 < 0x1a) {
              bVar7 = (0x104111UL >> ((ulong)uVar6 & 0x3f) & 1) != 0;
              cVar1 = ' ';
            }
            else {
              uVar6 = bVar5 - 0x61;
              bVar7 = (byte)uVar6 < 0x15 && (0x104111UL >> ((ulong)uVar6 & 0x3f) & 1) != 0;
              cVar1 = -0x20;
            }
            bVar5 = bVar5 + cVar1 + bVar7 * '\x02';
          }
          *(byte *)((long)pvVar3 + sVar4) = bVar5;
          sVar4 = sVar4 + 1;
        } while (sVar2 != sVar4);
      }
      *(undefined1 *)((long)pvVar3 + sVar2) = 0;
    }
  }
  return pvVar3;
}
