
void FUN_00101100(undefined1 *param_1,char *param_2)

{
  long lVar1;
  char cVar2;
  
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    lVar1 = 0;
    do {
      param_1[lVar1] = cVar2;
      lVar1 = lVar1 + 1;
      cVar2 = param_2[lVar1];
    } while (cVar2 != '\0');
    param_1 = param_1 + lVar1;
  }
  *param_1 = 0;
  return;
}

