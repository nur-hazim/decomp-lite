
long FUN_001010f9(long param_1)

{
  undefined8 local_18;
  undefined8 local_10;
  
  if (param_1 == 1) {
    local_18 = 1;
  }
  else {
    local_18 = 0x12;
    for (local_10 = 2; local_10 < param_1; local_10 = local_10 + 1) {
      local_18 = local_18 * 10;
    }
  }
  return local_18;
}

