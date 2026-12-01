
undefined1 FUN_00101179(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *__needle;
  char *pcVar3;
  ulong uVar4;
  char *pcVar5;
  undefined1 local_41;
  
  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    local_41 = 0;
  }
  else {
    sVar1 = strlen(param_2);
    if (sVar1 == 0) {
      local_41 = 1;
    }
    else {
      sVar2 = strlen(param_1);
      local_41 = 0;
      if ((sVar1 <= sVar2) && (__needle = malloc(sVar1 + 1), __needle != (char *)0x0)) {
        pcVar5 = __needle;
        sVar2 = sVar1;
        do {
          uVar4 = (long)__needle - (long)pcVar5;
          do {
            pcVar5[uVar4] = param_2[uVar4 % sVar1];
            uVar4 = uVar4 + 1;
          } while (uVar4 != sVar2);
          __needle[sVar1] = '\0';
          pcVar3 = strstr(param_1,__needle);
          if (pcVar3 != (char *)0x0) {
            free(__needle);
            return 1;
          }
          pcVar5 = pcVar5 + -1;
          sVar2 = sVar2 + 1;
        } while (pcVar5 != __needle + -sVar1);
        free(__needle);
      }
    }
  }
  return local_41;
}

