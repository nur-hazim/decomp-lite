
void * FUN_00101139(char *param_1,char *param_2)

{
  void *pvVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 uVar4;
  ulong local_30;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    pvVar1 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    sVar3 = strlen(param_2);
    if (sVar3 <= sVar2) {
      sVar2 = sVar3;
    }
    pvVar1 = malloc(sVar2 + 1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      for (local_30 = 0; local_30 < sVar2; local_30 = local_30 + 1) {
        if (param_1[local_30] == param_2[local_30]) {
          uVar4 = 0x30;
        }
        else {
          uVar4 = 0x31;
        }
        *(undefined1 *)(local_30 + (long)pvVar1) = uVar4;
      }
      *(undefined1 *)(sVar2 + (long)pvVar1) = 0;
    }
  }
  return pvVar1;
}

