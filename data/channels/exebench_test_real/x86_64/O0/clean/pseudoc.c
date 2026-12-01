
void FUN_001010f9(long param_1,int param_2)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    *(undefined8 *)(param_1 + (long)local_c * 8) = 0;
  }
  return;
}

