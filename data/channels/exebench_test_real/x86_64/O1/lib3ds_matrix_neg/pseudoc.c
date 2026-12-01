
void FUN_001010f9(long param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  uVar1 = DAT_00102000;
  puVar3 = (uint *)(param_1 + 0x10);
  do {
    puVar2 = puVar3 + -4;
    do {
      *puVar2 = *puVar2 ^ uVar1;
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar3);
    puVar3 = puVar3 + 4;
  } while (puVar3 != (uint *)(param_1 + 0x50));
  return;
}

