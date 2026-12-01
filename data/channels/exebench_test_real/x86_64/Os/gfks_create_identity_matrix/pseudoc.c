
void FUN_0010112c(undefined4 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  
  uVar1 = DAT_00102000;
  puVar3 = param_1;
  for (lVar2 = 0xf; puVar3 = puVar3 + 1, lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0;
  }
  *param_1 = uVar1;
  param_1[5] = uVar1;
  param_1[10] = uVar1;
  param_1[0xf] = uVar1;
  return;
}

