
void FUN_00101160(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *(undefined1 (*) [16])(param_1 + 9) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 5) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 0xc) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])(param_1 + 1) = (undefined1  [16])0x0;
  uVar1 = DAT_00102000;
  *param_1 = DAT_00102000;
  param_1[5] = uVar1;
  param_1[10] = uVar1;
  param_1[0xf] = uVar1;
  return;
}

