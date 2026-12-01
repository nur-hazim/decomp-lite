
long FUN_001010f9(long param_1)

{
  char cVar1;
  undefined8 local_18;
  undefined8 local_10;
  
  if (param_1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0;
    for (local_10 = 0; *(char *)(local_10 + param_1) != '\0'; local_10 = local_10 + 1) {
      cVar1 = *(char *)(local_10 + param_1);
      if ((((cVar1 == '2') || (cVar1 == '3')) || (cVar1 == '5')) ||
         (((cVar1 == '7' || (cVar1 == 'B')) || (cVar1 == 'D')))) {
        local_18 = local_18 + 1;
      }
    }
  }
  return local_18;
}

