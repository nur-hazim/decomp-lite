
undefined8 FUN_00101160(double *param_1,long param_2,long param_3)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  int iVar7;
  double dVar8;
  
  iVar7 = 0;
  do {
    lVar6 = 0;
    pdVar5 = (double *)(param_2 + 0x80);
    do {
      pdVar3 = pdVar5 + -0x10;
      dVar8 = 0.0;
      pdVar4 = param_1;
      do {
        dVar1 = *pdVar3;
        dVar2 = *pdVar4;
        pdVar3 = pdVar3 + 4;
        pdVar4 = pdVar4 + 1;
        dVar8 = dVar8 + dVar1 * dVar2;
      } while (pdVar5 != pdVar3);
      *(double *)(param_3 + lVar6 * 8) = dVar8;
      lVar6 = lVar6 + 1;
      pdVar5 = pdVar5 + 1;
    } while (lVar6 != 4);
    iVar7 = iVar7 + 4;
    param_3 = param_3 + 0x20;
    param_1 = param_1 + 4;
  } while (iVar7 != 0x10);
  return 0;
}

