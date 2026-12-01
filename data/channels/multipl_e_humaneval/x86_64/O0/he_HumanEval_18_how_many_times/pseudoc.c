
long FUN_00101139(long param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    local_20 = 0;
  }
  else {
    __n = strlen(param_2);
    if (__n == 0) {
      local_20 = 0;
    }
    else {
      local_20 = 0;
      for (local_18 = 0; *(char *)(local_18 + param_1) != '\0'; local_18 = local_18 + 1) {
        iVar1 = strncmp((char *)(param_1 + local_18),param_2,__n);
        if (iVar1 == 0) {
          local_20 = local_20 + 1;
        }
      }
    }
  }
  return local_20;
}

