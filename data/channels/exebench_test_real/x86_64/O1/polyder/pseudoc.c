
void FUN_001010f9(long param_1)

{
  long lVar1;
  
  lVar1 = 1;
  do {
    *(float *)(param_1 + -4 + lVar1 * 4) = (float)(int)lVar1 * *(float *)(param_1 + lVar1 * 4);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 8);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

