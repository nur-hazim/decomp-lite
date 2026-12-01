#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined1  [16] FUN_00101119(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  undefined1 auVar4 [16];
  
  if (param_1 == 0) {
    puVar1 = malloc(6);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x64306264;
      *(undefined2 *)(puVar1 + 1) = 0x62;
    }
  }
  else {
    iVar3 = 0;
    for (lVar2 = param_1; 0 < lVar2; lVar2 = lVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    puVar1 = malloc((long)(iVar3 + 5));
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined2 *)puVar1 = 0x6264;
      for (lVar2 = (long)(iVar3 + -1); (int)lVar2 != -1; lVar2 = lVar2 + -1) {
        *(byte *)((long)puVar1 + lVar2 + 2) = ((byte)param_1 & 1) + 0x30;
        param_1 = param_1 / 2;
      }
      lVar2 = (long)iVar3;
      *(undefined1 *)((long)puVar1 + lVar2 + 2) = 100;
      *(undefined1 *)((long)puVar1 + lVar2 + 3) = 0x62;
      *(undefined1 *)((long)puVar1 + lVar2 + 4) = 0;
    }
  }
  auVar4._8_8_ = param_4;
  auVar4._0_8_ = puVar1;
  return auVar4;
}
