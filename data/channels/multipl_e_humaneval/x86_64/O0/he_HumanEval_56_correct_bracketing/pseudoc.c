
bool FUN_001010f9(long param_1)

{
  bool bVar1;
  int local_14;
  long local_10;
  
  if (param_1 == 0) {
    bVar1 = true;
  }
  else {
    local_14 = 0;
    for (local_10 = 0; *(char *)(local_10 + param_1) != '\0'; local_10 = local_10 + 1) {
      if (*(char *)(local_10 + param_1) == '<') {
        local_14 = local_14 + 1;
      }
      else if (*(char *)(local_10 + param_1) == '>') {
        local_14 = local_14 + -1;
      }
      if (local_14 < 0) {
        return false;
      }
    }
    bVar1 = local_14 == 0;
  }
  return bVar1;
}

