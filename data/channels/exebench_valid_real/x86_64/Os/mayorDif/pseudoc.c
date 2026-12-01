
float FUN_001010f9(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = 0.0;
  for (; param_1[1] != 0.0; param_1 = param_1 + 1) {
    fVar1 = *param_1 - param_1[1];
    if (fVar1 < 0.0) {
      fVar1 = (float)((uint)fVar1 ^ DAT_00102000);
    }
    if (fVar1 <= fVar2) {
      fVar1 = fVar2;
    }
    fVar2 = fVar1;
  }
  return fVar2;
}

