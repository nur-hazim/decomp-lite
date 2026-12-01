
long FUN_001010f9(long param_1)

{
  long lVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_18;
  undefined8 local_10;
  
  if (param_1 == 0) {
    local_18 = 0;
  }
  else if (param_1 == 1) {
    local_18 = 0;
  }
  else if (param_1 == 2) {
    local_18 = 2;
  }
  else if (param_1 == 3) {
    local_18 = 0;
  }
  else {
    local_38 = 0;
    local_30 = 0;
    local_28 = 2;
    local_18 = 0;
    for (local_10 = 4; local_10 <= param_1; local_10 = local_10 + 1) {
      lVar1 = local_38 + local_30 + local_28;
      local_38 = local_30;
      local_30 = local_28;
      local_28 = local_18;
      local_18 = local_18 + lVar1;
    }
  }
  return local_18;
}

