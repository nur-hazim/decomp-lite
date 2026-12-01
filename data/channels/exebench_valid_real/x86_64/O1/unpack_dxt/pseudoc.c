
void FUN_001010f9(byte param_1,uint param_2,uint param_3,undefined1 *param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar8;
  ushort uVar9;
  int iVar10;
  uint uVar3;
  uint uVar7;
  
  iVar1 = (param_2 & 0x1f) * 8;
  uVar5 = (ushort)param_2;
  uVar6 = uVar5 >> 3 & 0xfc;
  uVar7 = (uint)uVar6;
  iVar4 = (uint)(uVar5 >> 0xb) * 8;
  iVar8 = (param_3 & 0x1f) * 8;
  uVar9 = (ushort)param_3;
  uVar2 = uVar9 >> 3 & 0xfc;
  uVar3 = (uint)uVar2;
  iVar10 = (uint)(uVar9 >> 0xb) * 8;
  if (param_1 == 2) {
    if (uVar9 < uVar5) {
      *param_4 = (char)((ulong)(iVar8 + (param_2 & 0x1f) * 0x10) * 0x55555556 >> 0x20);
      param_4[1] = (char)((ulong)(uVar3 + uVar7 * 2) * 0x55555556 >> 0x20);
      param_4[2] = (char)((ulong)(iVar10 + (uint)(uVar5 >> 0xb) * 0x10) * 0x55555556 >> 0x20);
    }
    else {
      *param_4 = (char)(iVar1 + iVar8 >> 1);
      param_4[1] = (char)((int)(uVar7 + uVar3) >> 1);
      param_4[2] = (char)(iVar4 + iVar10 >> 1);
    }
  }
  else if (param_1 < 3) {
    if (param_1 == 0) {
      *param_4 = (char)iVar1;
      param_4[1] = (char)uVar6;
      param_4[2] = (char)iVar4;
    }
    else {
      *param_4 = (char)iVar8;
      param_4[1] = (char)uVar2;
      param_4[2] = (char)iVar10;
    }
  }
  else if (param_1 == 3) {
    if (uVar9 < uVar5) {
      *param_4 = (char)((ulong)(iVar1 + (param_3 & 0x1f) * 0x10) * 0x55555556 >> 0x20);
      param_4[1] = (char)((ulong)(uVar7 + uVar3 * 2) * 0x55555556 >> 0x20);
      param_4[2] = (char)((ulong)(iVar4 + (uint)(uVar9 >> 0xb) * 0x10) * 0x55555556 >> 0x20);
    }
    else {
      param_4[2] = 0;
      param_4[1] = 0;
      *param_4 = 0;
    }
  }
  return;
}

