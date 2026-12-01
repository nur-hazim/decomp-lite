
void FUN_001010f9(long param_1,int param_2)

{
  long lVar1;
  
  for (lVar1 = 0; (int)lVar1 < param_2; lVar1 = lVar1 + 1) {
    if ('`' < *(char *)(param_1 + lVar1)) {
      *(char *)(param_1 + lVar1) = *(char *)(param_1 + lVar1) + -0x20;
    }
  }
  return;
}

