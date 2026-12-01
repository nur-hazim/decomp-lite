
void FUN_001010f9(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_3;
  if (param_2 < param_3) {
    fVar1 = param_2;
  }
  fVar3 = param_1;
  if ((fVar1 <= param_1) && (fVar3 = param_3, param_2 < param_3)) {
    fVar3 = param_2;
  }
  fVar1 = param_3;
  if (param_3 < param_2) {
    fVar1 = param_2;
  }
  fVar2 = param_1;
  if ((param_1 <= fVar1) && (fVar2 = param_3, param_3 < param_2)) {
    fVar2 = param_2;
  }
  *param_6 = fVar2;
  fVar3 = fVar2 - fVar3;
  if (fVar2 == 0.0) {
    *param_5 = 0.0;
    *param_4 = DAT_00102000;
  }
  else {
    *param_5 = fVar3 / fVar2;
    if (param_1 == fVar2) {
      *param_4 = (param_2 - param_3) / fVar3;
    }
    else if (param_2 == fVar2) {
      *param_4 = DAT_00102004 + (param_3 - param_1) / fVar3;
    }
    else {
      *param_4 = DAT_00102008 + (param_1 - param_2) / fVar3;
    }
    *param_4 = DAT_0010200c * *param_4;
    if (*param_4 < 0.0) {
      *param_4 = DAT_00102010 + *param_4;
    }
  }
  return;
}

