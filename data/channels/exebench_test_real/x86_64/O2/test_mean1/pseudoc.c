
void FUN_00101160(undefined1 (*param_1) [16],long param_2,int param_3)

{
  double *pdVar1;
  long lVar2;
  undefined1 auVar3 [16];
  double dVar5;
  undefined1 auVar4 [16];
  undefined1 auVar6 [16];
  
  if (0 < param_3) {
    lVar2 = 0;
    auVar3 = (undefined1  [16])0x0;
    do {
      pdVar1 = (double *)(param_2 + lVar2 * 8);
      lVar2 = lVar2 + 2;
      dVar5 = auVar3._8_8_;
      auVar3._0_8_ = auVar3._0_8_ + *pdVar1;
      auVar3._8_8_ = dVar5 + pdVar1[1];
    } while ((int)lVar2 < param_3 * 2);
    auVar6._0_8_ = (double)param_3;
    auVar6._8_8_ = auVar6._0_8_;
    auVar4 = divpd(auVar3,auVar6);
    *param_1 = auVar4;
    return;
  }
  auVar4._0_8_ = (double)param_3;
  auVar4._8_8_ = auVar4._0_8_;
  auVar4 = divpd((undefined1  [16])0x0,auVar4);
  *param_1 = auVar4;
  return;
}

