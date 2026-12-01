
void FUN_00101160(undefined1 (*param_1) [16],double *param_2,int param_3)

{
  double dVar1;
  double *pdVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  double dVar6;
  undefined1 auVar5 [16];
  undefined1 auVar7 [16];
  
  if (0 < param_3) {
    auVar4 = (undefined1  [16])0x0;
    pdVar3 = param_2 + (ulong)((param_3 * 2 - 2U >> 1) + 1) * 2;
    do {
      dVar1 = *param_2;
      pdVar2 = param_2 + 1;
      param_2 = param_2 + 2;
      dVar6 = auVar4._8_8_;
      auVar4._0_8_ = auVar4._0_8_ + dVar1;
      auVar4._8_8_ = dVar6 + *pdVar2;
    } while (param_2 != pdVar3);
    auVar7._0_8_ = (double)param_3;
    auVar7._8_8_ = auVar7._0_8_;
    auVar5 = divpd(auVar4,auVar7);
    *param_1 = auVar5;
    return;
  }
  auVar5._0_8_ = (double)param_3;
  auVar5._8_8_ = auVar5._0_8_;
  auVar5 = divpd((undefined1  [16])0x0,auVar5);
  *param_1 = auVar5;
  return;
}

