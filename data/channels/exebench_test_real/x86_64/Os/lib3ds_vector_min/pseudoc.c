
void FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (*(float *)(param_2 + lVar1) < *(float *)(param_1 + lVar1)) {
      *(float *)(param_1 + lVar1) = *(float *)(param_2 + lVar1);
    }
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0xc);
  return;
}

