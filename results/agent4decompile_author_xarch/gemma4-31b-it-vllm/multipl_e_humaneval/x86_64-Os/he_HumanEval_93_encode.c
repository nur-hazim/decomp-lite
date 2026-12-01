#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101139(char *param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  size_t sVar2;
  void *pvVar3;
  size_t sVar4;
  byte bVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  
  if (param_1 == (char *)0x0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  sVar2 = strlen(param_1);
  pvVar3 = malloc(sVar2 + 1);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    for (sVar4 = 0; sVar4 != sVar2; sVar4 = sVar4 + 1) {
      bVar5 = param_1[sVar4];
      if ((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a) {
        if ((byte)(bVar5 - 0x41) < 0x1a) {
          bVar6 = (0x104111UL >> ((ulong)(bVar5 - 0x41) & 0x3f) & 1) != 0;
LAB_00101194:
          if ((byte)(bVar5 + 0x9f) < 0x1a) goto LAB_001011ab;
          bVar5 = bVar5 + 0x20;
        }
        else {
          if ((byte)(bVar5 - 0x61) < 0x15) {
            bVar6 = (0x104111UL >> ((ulong)(bVar5 - 0x61) & 0x3f) & 1) != 0;
            if (bVar6) goto LAB_00101194;
          }
          else {
            bVar6 = false;
          }
LAB_001011ab:
          bVar5 = bVar5 - 0x20;
        }
        if (bVar6) {
          bVar5 = bVar5 + 2;
        }
      }
      *(byte *)((long)pvVar3 + sVar4) = bVar5;
    }
    *(undefined1 *)((long)pvVar3 + sVar4) = 0;
  }
  auVar7._8_8_ = param_4;
  auVar7._0_8_ = pvVar3;
  return auVar7;
}
