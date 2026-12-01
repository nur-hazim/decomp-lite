
void FUN_001010f9(long param_1)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 10; local_c = local_c + 1) {
    *(int *)(param_1 + (long)local_c * 4) = local_c + 3;
  }
  return;
}

