
undefined1  [16] FUN_00101139(char *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  size_t __n;
  long lVar2;
  undefined1 auVar3 [16];
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    lVar2 = 0;
  }
  else {
    lVar2 = 0;
    __n = strlen(param_2);
    if (__n != 0) {
      for (; *param_1 != '\0'; param_1 = param_1 + 1) {
        iVar1 = strncmp(param_1,param_2,__n);
        lVar2 = lVar2 + (ulong)(iVar1 == 0);
      }
    }
  }
  auVar3._8_8_ = param_4;
  auVar3._0_8_ = lVar2;
  return auVar3;
}

