
void FUN_0010112e(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  do {
    *puVar2 = 0;
    uVar1 = DAT_00102000;
    puVar2 = puVar2 + 1;
  } while (puVar2 != param_1 + 0x10);
  *param_1 = DAT_00102000;
  param_1[5] = uVar1;
  param_1[10] = uVar1;
  param_1[0xf] = uVar1;
  return;
}

