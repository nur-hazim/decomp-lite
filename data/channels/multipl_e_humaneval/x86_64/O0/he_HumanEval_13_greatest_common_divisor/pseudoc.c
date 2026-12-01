
long FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_1;
  if (param_1 < 0) {
    local_20 = -param_1;
  }
  local_18 = param_2;
  if (param_2 < 0) {
    local_18 = -param_2;
  }
  while (local_18 != 0) {
    lVar1 = local_20 % local_18;
    local_20 = local_18;
    local_18 = lVar1;
  }
  return local_20;
}

