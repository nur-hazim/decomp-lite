
char * FUN_0010112c(undefined1 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  *param_1 = 0x22;
  pcVar2 = param_1 + 1;
  do {
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      pcVar2[0] = '\"';
      pcVar2[1] = ' ';
      return pcVar2 + 2;
    }
    if (cVar1 == '\"') {
      pcVar2[0] = '\\';
      pcVar2[1] = '\"';
LAB_00101153:
      pcVar2 = pcVar2 + 2;
    }
    else {
      if (cVar1 == '\\') {
        pcVar2[0] = '\\';
        pcVar2[1] = '\\';
        goto LAB_00101153;
      }
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    }
    param_2 = param_2 + 1;
  } while( true );
}

