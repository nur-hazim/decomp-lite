
void FUN_00101100(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  uVar1 = DAT_00102000;
  puVar2 = param_1;
  do {
    puVar3 = puVar2 + 4;
    *puVar2 = *puVar2 ^ uVar1;
    puVar2[1] = puVar2[1] ^ uVar1;
    puVar2[2] = puVar2[2] ^ uVar1;
    puVar2[3] = puVar2[3] ^ uVar1;
    puVar2 = puVar3;
  } while (param_1 + 0x10 != puVar3);
  return;
}

