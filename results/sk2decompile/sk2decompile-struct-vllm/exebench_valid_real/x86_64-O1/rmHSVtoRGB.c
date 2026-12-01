void FUN_001010f9(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  float fVar1, fVar2, fVar3, fVar4, fVar5;
  int iVar;
  if (param3 == 0) {
    fVar1 = 0;
    fVar2 = 0;
    fVar3 = 0;
  } else {
    fVar1 = param3;
    fVar2 = param3;
    fVar3 = param3;
    if (param2 != 0) {
      param1 *= 0.159154943091895335768;
      if (param1 >= 1) param1 = 0;
      iVar = param1;
      param1 -= iVar;
      fVar4 = param3 * (1 - param2);
      fVar5 = param3 * (1 - param2 * param1);
      fVar2 = param3 * (1 - (1 - param1) * param2);
      switch (iVar) {
        case 0:
          break;
        case 1:
          fVar1 = fVar5;
          fVar2 = param3;
          break;
        case 2:
          fVar1 = fVar4;
          fVar2 = param3;
          fVar3 = fVar2;
          fVar2 = param3;
          break;
        case 3:
          fVar1 = fVar4;
          fVar2 = fVar5;
          fVar3 = param3;
          break;
        case 4:
          fVar1 = fVar2;
          fVar2 = fVar4;
          fVar3 = param3;
          break;
        case 5:
          fVar2 = fVar4;
          fVar3 = fVar5;
          break;
        default:
          fVar1 = 0;
          fVar2 = 0;
          fVar3 = 0;
          break;
      }
    }
  }
  *param4 = fVar1;
  *param5 = fVar2;
  *param6 = fVar3;
}
