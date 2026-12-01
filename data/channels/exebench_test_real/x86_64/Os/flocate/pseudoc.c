
int FUN_0010112c(float param_1,float *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = true;
  if (param_3 != 1) {
    bVar1 = *param_2 < param_2[1];
  }
  iVar4 = param_3 + 1;
  iVar3 = 0;
  while (iVar2 = iVar3, 1 < iVar4 - iVar2) {
    iVar3 = iVar4 + iVar2 >> 1;
    if (((param_1 < param_2[(long)iVar3 + -1]) || (!bVar1)) &&
       ((bVar1 || (param_2[(long)iVar3 + -1] < param_1)))) {
      iVar4 = iVar3;
      iVar3 = iVar2;
    }
  }
  if (param_1 == *param_2) {
    iVar2 = 1;
  }
  else if (param_1 == param_2[(long)param_3 + -1]) {
    iVar2 = param_3 + -1;
  }
  return iVar2 + -1;
}

