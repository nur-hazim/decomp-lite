void FUN_001010f9(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  float fVar1, fVar2, fVar3, fVar4, fVar5, fVar6;
  int iVar7;
  if (param3 == 0) {
    fVar1 = fVar2 = fVar3 = 0;
  } else {
    fVar1 = fVar2 = fVar3 = param3;
    if (param2 == 0) {
      fVar1 = fVar2 = fVar3 = 0;
    } else {
      param1 /= 6.28318530717958647692;
      if (param1 >= 1) param1 = 0;
      iVar7 = (int)param1;
      param1 -= iVar7;
      fVar4 = param3 * (1 - param2);
      fVar5 = param3 * (1 - param2 * param1);
      fVar6 = param3 * (1 - (1 - param1) * param2);
      switch (iVar7) {
        case 0:
          fVar1 = fVar6;
          fVar2 = fVar3;
          fVar3 = fVar4;
          break;
        case 1:
          fVar1 = fVar4;
          fVar2 = fVar3;
          fVar3 = fVar6;
          break;
        case 2:
          fVar1 = fVar4;
          fVar2 = fVar6;
          fVar3 = fVar3;
          break;
        case 3:
          fVar1 = fVar3;
          fVar2 = fVar4;
          fVar3 = fVar6;
          break;
        case 4:
          fVar1 = fVar3;
          fVar2 = fVar6;
          fVar3 = fVar4;
          break;
        case 5:
          fVar1 = fVar6;
          fVar2 = fVar4;
          fVar3 = fVar3;
          break;
      }
    }
  }
  *param4 = fVar1;
  *param5 = fVar2;
  *param6 = fVar3;
}
