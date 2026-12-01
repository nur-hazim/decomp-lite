
undefined1  [16] FUN_00101119(double *param_1,long param_2)

{
  double dVar1;
  long lVar2;
  void *pvVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  if (param_2 != 0) {
    dVar4 = *param_1;
    lVar2 = 1;
    dVar5 = dVar4;
    while (dVar6 = dVar5, lVar2 != param_2) {
      dVar5 = param_1[lVar2];
      lVar2 = lVar2 + 1;
      dVar1 = dVar5;
      if (dVar5 <= dVar4) {
        dVar1 = dVar4;
      }
      dVar4 = dVar1;
      if (dVar6 <= dVar5) {
        dVar5 = dVar6;
      }
    }
    pvVar3 = malloc(param_2 * 8);
    if (pvVar3 != (void *)0x0) {
      lVar2 = 0;
      do {
        dVar5 = 0.0;
        if (dVar4 - dVar6 != 0.0) {
          dVar5 = (param_1[lVar2] - dVar6) / (dVar4 - dVar6);
        }
        *(double *)((long)pvVar3 + lVar2 * 8) = dVar5;
        lVar2 = lVar2 + 1;
      } while (param_2 != lVar2);
      goto LAB_001011c1;
    }
  }
  pvVar3 = (void *)0x0;
  param_2 = 0;
LAB_001011c1:
  auVar7._8_8_ = param_2;
  auVar7._0_8_ = pvVar3;
  return auVar7;
}

