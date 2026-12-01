
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101100(int *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2[1] + _UNK_00102004;
  iVar2 = param_2[2] + _UNK_00102008;
  iVar3 = param_2[3] + _UNK_0010200c;
  *param_1 = *param_2 + _DAT_00102000;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  return;
}

