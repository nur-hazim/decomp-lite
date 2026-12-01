
long FUN_001010f9(long param_1)

{
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (param_1 == 0) {
    local_18 = 0;
  }
  else if (param_1 == 1) {
    local_18 = 0;
  }
  else if (param_1 == 2) {
    local_18 = 1;
  }
  else {
    local_30 = 0;
    local_28 = 0;
    local_20 = 1;
    local_18 = 0;
    for (local_10 = 3; local_10 <= param_1; local_10 = local_10 + 1) {
      local_18 = local_20 + local_30 + local_28;
      local_30 = local_28;
      local_28 = local_20;
      local_20 = local_18;
    }
  }
  return local_18;
}

