
void FUN_001010f9(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_1[1];
  if (fVar2 != 0.0) {
    fVar3 = 0.0;
    do {
      fVar1 = *param_1 - fVar2;
      if (fVar1 < 0.0) {
        fVar1 = (float)((uint)fVar1 ^ DAT_00102000);
      }
      if (fVar1 <= fVar3) {
        fVar1 = fVar3;
      }
      fVar2 = param_1[2];
      param_1 = param_1 + 1;
      fVar3 = fVar1;
    } while (fVar2 != 0.0);
  }
  return;
}

