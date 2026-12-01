
undefined1  [16]
FUN_00101139(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  size_t sVar1;
  size_t sVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  sVar1 = strlen((char *)param_1);
  lVar3 = -1;
  iVar5 = 0;
  iVar6 = 0;
  for (sVar2 = 0; sVar2 != sVar1; sVar2 = sVar2 + 1) {
    if ((byte)(param_1[sVar2] - 0x30) < 10) {
      iVar6 = iVar6 + 1;
    }
    else if (param_1[sVar2] == 0x2e) {
      iVar5 = iVar5 + 1;
      lVar3 = (long)(int)sVar2;
    }
  }
  if ((iVar6 < 4 && iVar5 == 1) && ((int)lVar3 != 0)) {
    puVar4 = &DAT_00102000;
    if ((byte)((*param_1 & 0xdf) + 0xbf) < 0x1a) {
      param_1 = param_1 + lVar3 + 1;
      puVar4 = &DAT_00102003;
      iVar5 = strcmp((char *)param_1,"txt");
      if (((iVar5 != 0) && (iVar5 = strcmp((char *)param_1,"exe"), iVar5 != 0)) &&
         (iVar5 = strcmp((char *)param_1,"dll"), iVar5 != 0)) {
        puVar4 = &DAT_00102000;
      }
    }
  }
  else {
    puVar4 = &DAT_00102000;
  }
  auVar7._8_8_ = param_4;
  auVar7._0_8_ = puVar4;
  return auVar7;
}

