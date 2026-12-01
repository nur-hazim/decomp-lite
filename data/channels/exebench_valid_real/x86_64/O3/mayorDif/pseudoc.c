
void FUN_00101100(float *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_1[1] == 0.0) {
    return;
  }
  pfVar3 = param_1 + 2;
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar6 = 0.0;
  do {
    fVar5 = fVar1;
    fVar4 = fVar2 - fVar5;
    if (fVar4 < 0.0) {
      fVar4 = (float)((uint)fVar4 ^ DAT_00102000);
    }
    fVar1 = *pfVar3;
    if (fVar4 <= fVar6) {
      fVar4 = fVar6;
    }
    pfVar3 = pfVar3 + 1;
    fVar2 = fVar5;
    fVar6 = fVar4;
  } while (fVar1 != 0.0);
  return;
}

