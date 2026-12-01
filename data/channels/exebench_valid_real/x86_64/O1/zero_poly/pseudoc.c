
void FUN_001010f9(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x14;
  do {
    *param_1 = 0;
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return;
}

