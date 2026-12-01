
void FUN_001010f9(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = DAT_00102000;
  lVar2 = 0;
  do {
    *(undefined8 *)(param_1 + lVar2 * 8) = uVar1;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 7);
  return;
}

