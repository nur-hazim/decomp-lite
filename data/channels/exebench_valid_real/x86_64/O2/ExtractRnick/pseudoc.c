
bool FUN_00101100(char *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  
  cVar3 = *param_2;
  if (cVar3 == ':') {
    cVar3 = param_2[1];
    param_2 = param_2 + 1;
  }
  if ((cVar3 == '!') || (lVar1 = 1, cVar3 == '\0')) {
    *param_1 = '\0';
    return '/' < *param_1;
  }
  do {
    lVar2 = lVar1;
    param_1[lVar2 + -1] = cVar3;
    cVar3 = param_2[lVar2];
    if (cVar3 == '!') break;
    lVar1 = lVar2 + 1;
  } while (cVar3 != '\0');
  param_1[(int)lVar2] = '\0';
  return '/' < *param_1;
}

