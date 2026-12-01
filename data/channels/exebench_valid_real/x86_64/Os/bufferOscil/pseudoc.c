
undefined4 FUN_001010f9(float param_1,float *param_2,long param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)param_4;
  while (fVar3 < *param_2) {
    *param_2 = *param_2 - fVar3;
  }
  while (fVar1 = *param_2, fVar1 < 0.0) {
    *param_2 = fVar1 + fVar3;
  }
  uVar2 = *(undefined4 *)(param_3 + (long)(int)fVar1 * 4);
  *param_2 = fVar1 + param_1;
  return uVar2;
}

