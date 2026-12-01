
void FUN_0010112e(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 10;
  do {
    *param_1 = 0;
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return;
}

