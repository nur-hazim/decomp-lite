
undefined8 FUN_001010f9(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = 2;
  uVar2 = param_3;
  if (1 < param_1) {
    for (; (uVar2 = param_2, lVar1 * lVar1 - param_1 == 0 || lVar1 * lVar1 < param_1 &&
           (uVar2 = param_3, param_1 % lVar1 != 0)); lVar1 = lVar1 + 1) {
    }
  }
  return uVar2;
}

