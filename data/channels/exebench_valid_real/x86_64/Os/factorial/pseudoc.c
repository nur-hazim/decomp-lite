
void FUN_001010f9(undefined8 *param_1)

{
  long lVar1;
  
  *param_1 = DAT_00102000;
  lVar1 = 1;
  do {
    param_1[lVar1] = (double)(int)lVar1 * (double)param_1[lVar1 + -1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x15);
  return;
}

