
void FUN_001010f9(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_00102000;
  puVar1 = param_1 + 7;
  do {
    *param_1 = uVar2;
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return;
}

