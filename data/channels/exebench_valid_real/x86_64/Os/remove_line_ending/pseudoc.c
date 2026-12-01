
undefined8 FUN_0010114c(char *param_1,char param_2,undefined8 param_3)

{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1,(int)param_2);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  return param_3;
}

