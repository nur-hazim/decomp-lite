
double FUN_00101139(long param_1,long param_2,long param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = (double)param_1;
  dVar2 = (double)param_2;
  dVar3 = (double)param_3;
  dVar4 = DAT_00102000;
  if (((dVar3 < dVar1 + dVar2) && (dVar2 < dVar1 + dVar3)) && (dVar1 < dVar2 + dVar3)) {
    dVar4 = (dVar1 + dVar2 + dVar3) / DAT_00102008;
    dVar4 = sqrt((dVar4 - dVar1) * dVar4 * (dVar4 - dVar2) * (dVar4 - dVar3));
    dVar4 = round(dVar4 * DAT_00102010);
    dVar4 = dVar4 / DAT_00102010;
  }
  return dVar4;
}

