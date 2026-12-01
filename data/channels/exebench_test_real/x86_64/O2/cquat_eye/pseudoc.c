
void FUN_00101100(undefined8 *param_1)

{
  *param_1 = DAT_00102000;
  param_1[1] = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  return;
}

