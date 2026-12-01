
void FUN_00101100(double *param_1)

{
  double dVar1;
  long lVar2;
  double dVar3;
  
  dVar1 = DAT_00102000;
  lVar2 = 0;
  do {
    dVar3 = (double)lVar2;
    lVar2 = lVar2 + 1;
    *param_1 = dVar3 * dVar1 + 0.0;
    param_1 = param_1 + 0x32;
  } while (lVar2 != 100);
  return;
}

