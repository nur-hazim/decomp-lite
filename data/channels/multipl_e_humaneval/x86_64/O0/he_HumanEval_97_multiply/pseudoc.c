
long FUN_001010f9(long param_1,long param_2)

{
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = param_1 % 10;
  if (local_18 < 0) {
    local_18 = -local_18;
  }
  local_10 = param_2 % 10;
  if (local_10 < 0) {
    local_10 = -local_10;
  }
  return local_18 * local_10;
}

