
undefined1  [16] FUN_00101139(char *param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  size_t sVar2;
  void *pvVar3;
  size_t sVar4;
  char cVar5;
  undefined1 auVar6 [16];
  
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pvVar3 = malloc(sVar2 + 1);
    sVar4 = 0;
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      for (; sVar4 != sVar2; sVar4 = sVar4 + 1) {
        cVar5 = param_1[sVar4];
        if ((byte)(cVar5 + 0x9fU) < 0x1a) {
          cVar5 = cVar5 + -0x20;
        }
        else if ((byte)(cVar5 + 0xbfU) < 0x1a) {
          cVar5 = cVar5 + ' ';
        }
        *(char *)((long)pvVar3 + sVar4) = cVar5;
      }
      *(undefined1 *)((long)pvVar3 + sVar4) = 0;
    }
    auVar6._8_8_ = param_4;
    auVar6._0_8_ = pvVar3;
    return auVar6;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  return auVar1 << 0x40;
}

