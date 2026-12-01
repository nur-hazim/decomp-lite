
undefined1  [16] FUN_0010112c(long param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  param_2 = param_2 + -1;
  iVar6 = 0;
  iVar3 = param_2;
  while( true ) {
    uVar2 = (long)iVar3 / 2;
    uVar5 = (long)iVar3 % 2 & 0xffffffff;
    uVar4 = uVar2 & 0xffffffff;
    iVar3 = (int)uVar2;
    if (param_2 < iVar6) break;
    uVar5 = (ulong)iVar3;
    *param_4 = *param_4 + 1;
    iVar1 = *(int *)(param_1 + uVar5 * 4);
    if (iVar1 == param_3) goto LAB_0010116f;
    if (param_3 < iVar1) {
      param_2 = iVar3 + -1;
    }
    else {
      iVar6 = iVar3 + 1;
    }
    iVar3 = iVar6 + param_2;
  }
  uVar4 = 0xffffffff;
LAB_0010116f:
  auVar7._8_8_ = uVar5;
  auVar7._0_8_ = uVar4;
  return auVar7;
}

