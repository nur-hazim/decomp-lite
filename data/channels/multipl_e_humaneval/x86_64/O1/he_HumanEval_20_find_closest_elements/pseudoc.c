
double FUN_001010f9(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (param_2 == 0) {
    dVar8 = 0.0;
  }
  else {
    lVar6 = 0;
    dVar8 = 0.0;
    dVar9 = DAT_00102000;
    pdVar3 = param_1;
    while( true ) {
      pdVar5 = pdVar3 + 1;
      lVar6 = lVar6 + 1;
      if (param_2 == lVar6) break;
      dVar2 = *pdVar3;
      pdVar4 = pdVar5;
      do {
        dVar1 = *pdVar4;
        dVar7 = (double)((ulong)(dVar2 - dVar1) & DAT_00102010);
        if (((dVar9 < 0.0) || (dVar7 < dVar9)) && (dVar9 = dVar7, dVar8 = dVar1, dVar2 < dVar1)) {
          dVar8 = dVar2;
        }
        pdVar4 = pdVar4 + 1;
        pdVar3 = pdVar5;
      } while (pdVar4 != param_1 + param_2);
    }
  }
  return dVar8;
}

