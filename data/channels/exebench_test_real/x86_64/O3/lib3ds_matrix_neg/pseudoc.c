
void FUN_00101100(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = DAT_00102000;
  uVar2 = param_1[1] ^ DAT_00102000;
  uVar3 = param_1[2] ^ DAT_00102000;
  uVar4 = param_1[3] ^ DAT_00102000;
  *param_1 = *param_1 ^ DAT_00102000;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = param_1[4] ^ uVar1;
  param_1[5] = param_1[5] ^ uVar1;
  param_1[6] = param_1[6] ^ uVar1;
  param_1[7] = param_1[7] ^ uVar1;
  param_1[8] = param_1[8] ^ uVar1;
  param_1[9] = param_1[9] ^ uVar1;
  param_1[10] = param_1[10] ^ uVar1;
  param_1[0xb] = param_1[0xb] ^ uVar1;
  param_1[0xc] = uVar1 ^ param_1[0xc];
  param_1[0xd] = uVar1 ^ param_1[0xd];
  param_1[0xe] = uVar1 ^ param_1[0xe];
  param_1[0xf] = uVar1 ^ param_1[0xf];
  return;
}

