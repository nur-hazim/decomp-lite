
void FUN_001010f9(long param_1,undefined1 param_2)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
    *(undefined1 *)(param_1 + local_c) = param_2;
  }
  return;
}

