
void FUN_00101160(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return;
    }
    while ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *param_1 = cVar1 + -0x20;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar1 == '\0') {
        return;
      }
    }
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  } while( true );
}

