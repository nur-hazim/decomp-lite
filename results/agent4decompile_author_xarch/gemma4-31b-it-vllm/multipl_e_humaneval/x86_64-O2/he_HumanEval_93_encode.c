#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void * he_HumanEval_93_encode(char *param_1)

{
  uint uVar1;
  char cVar2;
  size_t sVar3;
  void *pvVar4;
  byte bVar5;
  size_t sVar6;
  byte bVar7;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  sVar3 = strlen(param_1);
  pvVar4 = malloc(sVar3 + 1);
  if (pvVar4 == (void *)0x0) {
    return (void *)0x0;
  }
  sVar6 = 0;
  if (sVar3 != 0) {
    do {
      while( true ) {
        bVar5 = param_1[sVar6];
        if ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a) break;
LAB_00101190:
        *(byte *)((long)pvVar4 + sVar6) = bVar5;
        sVar6 = sVar6 + 1;
        if (sVar3 == sVar6) goto LAB_001011d9;
      }
      uVar1 = bVar5 - 0x41;
      if (0x19 < (byte)uVar1) {
        uVar1 = bVar5 - 0x61;
        bVar7 = (byte)uVar1;
        if (bVar7 < 0x15) {
          cVar2 = -0x20;
          if ((0x104111UL >> ((ulong)uVar1 & 0x3f) & 1) != 0) goto LAB_001011ca;
        }
        else if (0x19 < bVar7) goto LAB_00101189;
        bVar5 = bVar5 - 0x20;
        goto LAB_00101190;
      }
      cVar2 = ' ';
      if ((0x104111UL >> ((ulong)uVar1 & 0x3f) & 1) == 0) {
LAB_00101189:
        bVar5 = bVar5 + 0x20;
        goto LAB_00101190;
      }
LAB_001011ca:
      *(byte *)((long)pvVar4 + sVar6) = bVar5 + cVar2 + '\x02';
      sVar6 = sVar6 + 1;
    } while (sVar3 != sVar6);
  }
LAB_001011d9:
  *(undefined1 *)((long)pvVar4 + sVar3) = 0;
  return pvVar4;
}
