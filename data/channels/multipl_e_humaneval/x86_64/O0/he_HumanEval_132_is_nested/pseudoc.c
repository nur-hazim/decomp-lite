
undefined8 FUN_001010f9(long param_1)

{
  int local_14;
  long local_10;
  
  if (param_1 != 0) {
    local_14 = 0;
    for (local_10 = 0; *(char *)(local_10 + param_1) != '\0'; local_10 = local_10 + 1) {
      if ((local_14 == 0) && (*(char *)(local_10 + param_1) == '[')) {
        local_14 = 1;
      }
      else if ((local_14 == 1) && (*(char *)(local_10 + param_1) == '[')) {
        local_14 = 2;
      }
      else if ((local_14 == 2) && (*(char *)(local_10 + param_1) == ']')) {
        local_14 = 3;
      }
      else if ((local_14 == 3) && (*(char *)(local_10 + param_1) == ']')) {
        return 1;
      }
    }
  }
  return 0;
}

