
undefined4 FUN_001010f9(float param_1,float *param_2,long param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_2;
  fVar3 = (float)param_4;
  if (fVar3 < fVar2) {
    do {
      fVar2 = fVar2 - fVar3;
    } while (fVar3 < fVar2);
    *param_2 = fVar2;
  }
  fVar2 = *param_2;
  if (fVar2 < 0.0) {
    do {
      fVar2 = fVar2 + fVar3;
    } while (fVar2 < 0.0);
    *param_2 = fVar2;
  }
  uVar1 = *(undefined4 *)(param_3 + (long)(int)fVar2 * 4);
  *param_2 = param_1 + fVar2;
  return uVar1;
}

