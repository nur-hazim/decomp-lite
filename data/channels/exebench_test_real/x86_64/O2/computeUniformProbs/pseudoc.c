
void FUN_00101100(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  uVar1 = DAT_00102000;
  *param_1 = DAT_00102000;
  puVar2 = param_1 + 1;
  do {
    *puVar2 = uVar1;
    puVar3 = puVar2 + 2;
    puVar2[1] = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_1 + 7);
  return;
}

