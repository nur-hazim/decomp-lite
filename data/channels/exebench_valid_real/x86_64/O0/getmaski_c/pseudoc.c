
void FUN_0010116e(uint param_1,long param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 1;
  for (local_14 = 0; local_14 < 0x1f; local_14 = local_14 + 1) {
    *(uint *)((long)local_14 * 4 + param_2) = param_1 & local_10;
    local_10 = local_10 << 1;
  }
  return;
}

