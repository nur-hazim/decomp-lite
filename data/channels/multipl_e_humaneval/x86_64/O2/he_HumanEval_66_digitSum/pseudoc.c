
long FUN_00101100(char *param_1)

{
  char cVar1;
  long lVar2;
  
  if ((param_1 != (char *)0x0) && (cVar1 = *param_1, cVar1 != '\0')) {
    lVar2 = 0;
    do {
      param_1 = param_1 + 1;
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        lVar2 = cVar1 + lVar2;
      }
      cVar1 = *param_1;
    } while (cVar1 != '\0');
    return lVar2;
  }
  return 0;
}

