
void FUN_001010f9(char *param_1,char *param_2)

{
  char cVar1;
  char *local_30;
  char *local_18;
  char *local_10;
  
  local_30 = param_1;
  local_18 = param_1;
  do {
    local_10 = param_2;
    if (*local_30 == '\0') {
      *local_18 = '\0';
      return;
    }
    do {
      cVar1 = *local_10;
      local_10 = local_10 + 1;
      if (*local_10 == '\0') break;
    } while (*local_30 != cVar1);
    if (*local_30 != cVar1) {
      *local_18 = *local_30;
      local_18 = local_18 + 1;
    }
    local_30 = local_30 + 1;
  } while( true );
}

