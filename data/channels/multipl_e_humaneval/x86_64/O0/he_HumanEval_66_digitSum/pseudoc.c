
long FUN_001010f9(long param_1)

{
  long local_18;
  long local_10;
  
  local_18 = 0;
  if (param_1 == 0) {
    local_18 = 0;
  }
  else {
    for (local_10 = 0; *(char *)(local_10 + param_1) != '\0'; local_10 = local_10 + 1) {
      if (('@' < *(char *)(local_10 + param_1)) && (*(char *)(local_10 + param_1) < '[')) {
        local_18 = local_18 + (ulong)*(byte *)(local_10 + param_1);
      }
    }
  }
  return local_18;
}

