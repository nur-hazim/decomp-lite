
char * FUN_00101100(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  pcVar1 = param_1;
  do {
    if (cVar2 == '\0') {
      return pcVar1;
    }
    while ((byte)(cVar2 + 0x9fU) < 0x1a) {
      *param_1 = cVar2 + -0x20;
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar2 == '\0') {
        return pcVar1;
      }
    }
    cVar2 = param_1[1];
    param_1 = param_1 + 1;
  } while( true );
}

