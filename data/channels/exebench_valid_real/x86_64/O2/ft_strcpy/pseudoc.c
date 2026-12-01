
void FUN_00101100(undefined1 *param_1,char *param_2)

{
  char cVar1;
  long lVar2;
  
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    lVar2 = 0;
    do {
      param_1[lVar2] = cVar1;
      lVar2 = lVar2 + 1;
      cVar1 = param_2[lVar2];
    } while (cVar1 != '\0');
    param_1[lVar2] = 0;
    return;
  }
  *param_1 = 0;
  return;
}

