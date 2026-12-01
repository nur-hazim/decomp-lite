
undefined1  [16] FUN_00101139(char *param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  size_t sVar3;
  void *pvVar4;
  size_t sVar5;
  undefined1 auVar6 [16];
  
  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_1);
    pvVar4 = malloc(sVar3 + 1);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      for (sVar5 = 0; sVar5 != sVar3; sVar5 = sVar5 + 1) {
        cVar2 = param_1[sVar5];
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          cVar2 = (char)((cVar2 + -0x5d) % 0x1a) + 'a';
        }
        else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          cVar2 = (char)((cVar2 + -0x3d) % 0x1a) + 'A';
        }
        *(char *)((long)pvVar4 + sVar5) = cVar2;
      }
      *(undefined1 *)((long)pvVar4 + sVar5) = 0;
    }
    auVar6._8_8_ = param_4;
    auVar6._0_8_ = pvVar4;
    return auVar6;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  return auVar1 << 0x40;
}

