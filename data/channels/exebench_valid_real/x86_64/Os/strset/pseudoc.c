
char * FUN_001010f9(char *param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    *param_1 = param_2;
  }
  return pcVar1;
}

