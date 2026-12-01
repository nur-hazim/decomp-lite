
void FUN_001010f9(long param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    *(undefined4 *)(param_1 + lVar1 * 4) = param_2;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  return;
}

