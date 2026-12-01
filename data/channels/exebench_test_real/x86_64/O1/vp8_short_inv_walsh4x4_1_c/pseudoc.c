
void FUN_001010f9(short *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  short sVar2;
  
  sVar2 = *param_1;
  puVar1 = param_2 + 0x100;
  do {
    *param_2 = (short)(sVar2 + 3 >> 3);
    param_2 = param_2 + 0x10;
  } while (param_2 != puVar1);
  return;
}

