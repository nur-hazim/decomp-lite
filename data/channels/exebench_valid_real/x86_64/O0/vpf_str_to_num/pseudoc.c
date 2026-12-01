
long FUN_001010f9(char *param_1,int *param_2)

{
  bool bVar1;
  int local_1c;
  char *local_10;
  
  local_1c = 0;
  local_10 = param_1;
  while (*param_1 != '\0') {
    if ((*local_10 < '0') || ('9' < *local_10)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    local_1c = local_1c * 10 + *local_10 + -0x30;
    local_10 = local_10 + 1;
  }
  *param_2 = local_1c;
  return (long)local_10 - (long)param_1;
}

