char* FUN_00101120(char* param1) {
  int iVar1;
  int iVar2;
  char c;
  if (param1[0] != '\0') {
    iVar1 = strlen(param1 + 1) + 1;
    iVar2 = iVar1 >> 1;
    for (int i = 0; i != iVar2; i++) {
      c = param1[i];
      param1[i] = param1[iVar1 - i - 1];
      param1[iVar1 - i - 1] = c;
    }
  }
  return param1;
}
