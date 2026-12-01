
undefined1  [16] FUN_00101139(char *param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  size_t sVar3;
  void *pvVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 local_59;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  uint7 uStack_f;
  
  sVar2 = strlen(param_1);
  sVar3 = strlen(param_2);
  pvVar4 = malloc(sVar2 + 1);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)0x0;
    lVar5 = (ulong)uStack_f << 8;
  }
  else {
    local_58 = 0;
    for (local_50 = 0; local_50 < sVar2; local_50 = local_50 + 1) {
      bVar1 = false;
      for (local_48 = 0; local_48 < sVar3; local_48 = local_48 + 1) {
        if (param_1[local_50] == param_2[local_48]) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *(char *)((long)pvVar4 + local_58) = param_1[local_50];
        local_58 = local_58 + 1;
      }
    }
    *(undefined1 *)(local_58 + (long)pvVar4) = 0;
    local_59 = 1;
    if (local_58 == 0) {
      local_59 = 1;
    }
    else {
      for (local_40 = 0; local_38 = local_58 - 1, local_40 < local_38; local_40 = local_40 + 1) {
        if (*(char *)(local_40 + (long)pvVar4) != *(char *)(local_38 + (long)pvVar4)) {
          local_59 = 0;
          break;
        }
        local_58 = local_38;
      }
    }
    lVar5 = CONCAT71(uStack_f,local_59);
  }
  auVar6._8_8_ = lVar5;
  auVar6._0_8_ = pvVar4;
  return auVar6;
}

