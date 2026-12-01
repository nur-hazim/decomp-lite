
long FUN_001010f9(long param_1)

{
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_20 = 1;
  local_18 = 1;
  for (local_10 = 1; local_10 <= param_1; local_10 = local_10 + 1) {
    local_18 = local_18 * local_10;
    local_20 = local_20 * local_18;
  }
  return local_20;
}

