
long FUN_001010f9(long param_1)

{
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_20 = 0;
  for (local_18 = 0; local_18 < param_1; local_18 = local_18 + 1) {
    if ((local_18 % 0xb == 0) || (local_18 == (local_18 / 0xd) * 0xd)) {
      for (local_10 = local_18; 0 < local_10; local_10 = local_10 / 10) {
        if (local_10 % 10 == 7) {
          local_20 = local_20 + 1;
        }
      }
    }
  }
  return local_20;
}

