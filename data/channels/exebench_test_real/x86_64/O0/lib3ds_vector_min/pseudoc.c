
void FUN_001010f9(long param_1,long param_2)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    if (*(float *)(param_2 + (long)local_c * 4) < *(float *)(param_1 + (long)local_c * 4)) {
      *(undefined4 *)(param_1 + (long)local_c * 4) = *(undefined4 *)((long)local_c * 4 + param_2);
    }
  }
  return;
}

