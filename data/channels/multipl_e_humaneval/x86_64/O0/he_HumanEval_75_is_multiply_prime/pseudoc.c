
undefined8 FUN_001010f9(long param_1)

{
  undefined8 uVar1;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  if (param_1 < 8) {
    uVar1 = 0;
  }
  else {
    local_1c = 0;
    local_18 = param_1;
    for (local_10 = 2; local_10 * local_10 <= local_18; local_10 = local_10 + 1) {
      for (; local_18 % local_10 == 0; local_18 = local_18 / local_10) {
        local_1c = local_1c + 1;
      }
    }
    if (1 < local_18) {
      local_1c = local_1c + 1;
    }
    uVar1 = CONCAT71((int7)((ulong)(local_10 * local_10) >> 8),local_1c == 3);
  }
  return uVar1;
}

