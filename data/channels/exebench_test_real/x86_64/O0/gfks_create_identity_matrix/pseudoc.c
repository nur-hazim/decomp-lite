
void FUN_0010116e(long param_1)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
    *(undefined4 *)(param_1 + (long)local_c * 4) = 0;
  }
  for (local_c = 0; local_c < 0x10; local_c = local_c + 5) {
    *(undefined4 *)(param_1 + (long)local_c * 4) = DAT_00102000;
  }
  return;
}

