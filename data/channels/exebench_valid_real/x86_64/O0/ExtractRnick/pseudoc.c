
bool FUN_001010f9(char *param_1,char *param_2)

{
  char *local_28;
  int local_c;
  
  local_c = 0;
  local_28 = param_2;
  if (*param_2 == ':') {
    local_28 = param_2 + 1;
  }
  for (; (*local_28 != '!' && (*local_28 != '\0')); local_28 = local_28 + 1) {
    param_1[local_c] = *local_28;
    local_c = local_c + 1;
  }
  param_1[local_c] = '\0';
  return '/' < *param_1;
}

