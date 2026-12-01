
int FUN_001010f9(long param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = 0;
  for (local_10 = 0; (local_14 == 0 && (local_10 < 0x10)); local_10 = local_10 + 1) {
    for (local_c = 0; (local_14 == 0 && (local_c < 6)); local_c = local_c + 1) {
      if (*(int *)((long)local_10 * 0x18 + param_1 + (long)local_c * 4) == 0) {
        *(undefined4 *)((long)local_10 * 0x18 + param_1 + (long)local_c * 4) = 1;
        local_14 = 1;
      }
    }
  }
  return local_14;
}

