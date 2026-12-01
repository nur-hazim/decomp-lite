char* FUN_00101119(char* param1) {
  int iVar1 = strlen(param1);
  char* pcVar2 = param1 + iVar1;
  int i;
  char c;
  for (i = 0; i < iVar1 / 2; i++) {
    c = param1[i];
    param1[i] = *--pcVar2;
    *pcVar2 = c;
  }
  return param1;
}
