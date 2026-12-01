
void FUN_00101119(int *param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_stdin_00103fc8;
  if (*param_2 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar2 = getc(*(FILE **)puVar1);
      *param_1 = iVar2;
      if (*param_2 != iVar2) {
        param_1[1] = param_1[1] + 1;
        break;
      }
      iVar3 = iVar3 + 1;
      param_1[1] = param_1[1] + 1;
      param_2 = param_2 + 1;
    } while (*param_2 != '\0');
    if (*param_2 != '\0') {
      return;
    }
  }
  param_1[2] = param_1[1] - iVar3;
  return;
}

