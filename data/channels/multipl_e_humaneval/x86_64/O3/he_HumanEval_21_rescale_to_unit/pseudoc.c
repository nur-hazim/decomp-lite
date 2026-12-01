
undefined1  [16] FUN_00101120(double *param_1,ulong param_2)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  size_t __nmemb;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  if (param_2 != 0) {
    dVar8 = *param_1;
    dVar9 = dVar8;
    if (param_2 == 1) {
      __nmemb = 8;
    }
    else {
      pdVar3 = param_1 + 1;
      __nmemb = param_2 * 8;
      do {
        dVar1 = *pdVar3;
        pdVar3 = pdVar3 + 1;
        dVar2 = dVar1;
        if (dVar1 <= dVar8) {
          dVar2 = dVar8;
        }
        dVar8 = dVar2;
        if (dVar9 <= dVar1) {
          dVar1 = dVar9;
        }
        dVar9 = dVar1;
      } while (pdVar3 != param_1 + param_2);
    }
    dVar8 = dVar8 - dVar9;
    auVar11._0_8_ = calloc(__nmemb,1);
    if (auVar11._0_8_ != (void *)0x0) {
      if (dVar8 != 0.0) {
        if (param_2 == 1) {
          uVar5 = 0;
        }
        else {
          lVar4 = 0;
          do {
            auVar6._0_8_ = *(double *)((long)param_1 + lVar4) - dVar9;
            auVar6._8_8_ = ((double *)((long)param_1 + lVar4))[1] - dVar9;
            auVar7._8_8_ = dVar8;
            auVar7._0_8_ = dVar8;
            auVar7 = divpd(auVar6,auVar7);
            *(undefined1 (*) [16])((long)auVar11._0_8_ + lVar4) = auVar7;
            lVar4 = lVar4 + 0x10;
          } while ((param_2 >> 1) * 0x10 != lVar4);
          if ((param_2 & 1) == 0) goto LAB_001011c2;
          uVar5 = param_2 & 0xfffffffffffffffe;
        }
        *(double *)((long)auVar11._0_8_ + uVar5 * 8) = (param_1[uVar5] - dVar9) / dVar8;
        auVar11._8_8_ = param_2;
        return auVar11;
      }
      goto LAB_001011c2;
    }
  }
  auVar11._0_8_ = (void *)0x0;
  param_2 = 0;
LAB_001011c2:
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = auVar11._0_8_;
  return auVar10;
}

