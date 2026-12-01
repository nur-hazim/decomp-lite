
void FUN_0010118e(long param_1,uint16_t param_2)

{
  uint16_t uVar1;
  
  uVar1 = htons(param_2);
  *(uint16_t *)(param_1 + 4) = uVar1;
  return;
}

