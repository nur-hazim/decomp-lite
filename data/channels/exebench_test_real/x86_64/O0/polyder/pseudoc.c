
void FUN_001010f9(long param_1)

{
  undefined4 local_c;
  
  for (local_c = 1; local_c < 8; local_c = local_c + 1) {
    *(float *)(param_1 + (long)local_c * 4 + -4) =
         *(float *)(param_1 + (long)local_c * 4) * (float)local_c;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

