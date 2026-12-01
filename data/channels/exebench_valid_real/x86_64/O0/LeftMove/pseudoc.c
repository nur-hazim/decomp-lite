
void FUN_001010f9(undefined4 *param_1)

{
  undefined4 uVar1;
  int local_10;
  
  uVar1 = param_1[0xf];
  for (local_10 = 0xf; -1 < local_10; local_10 = local_10 + -1) {
    param_1[local_10] = param_1[(long)local_10 + -1];
  }
  *param_1 = uVar1;
  return;
}

