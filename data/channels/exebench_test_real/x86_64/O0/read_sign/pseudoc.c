
char * FUN_001010f9(char *param_1,undefined4 *param_2)

{
  if (*param_1 == '-') {
    *param_2 = 0xffffffff;
    param_1 = param_1 + 1;
  }
  else {
    *param_2 = 1;
  }
  return param_1;
}

