
void FUN_001010f9(float param_1,long param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      *(float *)((long)local_c * 0x10 + param_2 + (long)local_10 * 4) =
           *(float *)((long)local_c * 0x10 + param_2 + (long)local_10 * 4) * param_1;
    }
  }
  return;
}

