
void FUN_001010f9(float *param_1,undefined4 *param_2,long param_3,int param_4)

{
  float fVar1;
  ulong uVar2;
  undefined4 uVar3;
  ulong uVar4;
  float fVar5;
  
  fVar5 = DAT_00102000;
  if (param_4 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    uVar4 = 0xffffffff;
    do {
      fVar1 = *(float *)(param_3 + uVar2 * 4);
      uVar3 = (undefined4)uVar4;
      if (fVar5 < fVar1) {
        uVar4 = uVar2 & 0xffffffff;
        uVar3 = (undefined4)uVar2;
        fVar5 = fVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != (long)param_4);
  }
  if (param_1 != (float *)0x0) {
    *param_1 = fVar5;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  return;
}

