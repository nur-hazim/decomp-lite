
void FUN_001010f9(long param_1)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 7; local_c = local_c + 1) {
    *(undefined8 *)(param_1 + (long)local_c * 8) = DAT_00102000;
  }
  return;
}

