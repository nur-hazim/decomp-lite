
undefined8 FUN_0010112e(double *param_1,long param_2,long param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  int iVar5;
  double dVar6;
  
  iVar5 = 0;
  do {
    pdVar3 = (double *)(param_2 + 0x80);
    lVar4 = 0;
    do {
      pdVar1 = pdVar3 + -0x10;
      dVar6 = 0.0;
      pdVar2 = param_1;
      do {
        dVar6 = dVar6 + *pdVar1 * *pdVar2;
        pdVar1 = pdVar1 + 4;
        pdVar2 = pdVar2 + 1;
      } while (pdVar1 != pdVar3);
      *(double *)(param_3 + lVar4 * 8) = dVar6;
      lVar4 = lVar4 + 1;
      pdVar3 = pdVar3 + 1;
    } while (lVar4 != 4);
    iVar5 = iVar5 + 4;
    param_3 = param_3 + 0x20;
    param_1 = param_1 + 4;
  } while (iVar5 != 0x10);
  return 0;
}

