
void FUN_00101100(long param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if ((param_2 < 9) && (iVar4 = param_2 + 1, iVar4 < 9)) {
    piVar6 = (int *)(param_1 + (long)iVar4 * 4);
    do {
      iVar1 = piVar6[1];
      iVar5 = iVar4 + 1;
      piVar2 = piVar6;
      do {
        piVar3 = piVar2;
        if (*piVar3 <= iVar1) {
          piVar3 = (int *)(param_1 + (long)(iVar4 + 1) * 4);
          break;
        }
        iVar4 = iVar4 + -1;
        *(ulong *)piVar3 = CONCAT44(*piVar3,iVar1);
        piVar2 = piVar3 + -1;
      } while (param_2 < iVar4);
      *piVar3 = iVar1;
      piVar6 = piVar6 + 1;
      iVar4 = iVar5;
    } while (iVar5 != 9);
  }
  return;
}

