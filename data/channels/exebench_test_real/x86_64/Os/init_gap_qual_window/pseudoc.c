
void FUN_0010112c(undefined8 *param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0xffffffffffffffff;
  iVar3 = 0;
  iVar1 = -1;
  iVar2 = 4;
  param_1[1] = 0xffffffffffffffff;
LAB_0010114a:
  do {
    iVar1 = iVar1 + 1;
    if (iVar1 < param_3) {
      if (*(char *)(param_2 + iVar1) == ' ') goto LAB_0010114a;
      *(int *)((long)param_1 + (long)iVar2 * 4) = (int)*(char *)(param_2 + iVar1);
    }
    else {
      *(undefined4 *)((long)param_1 + (long)iVar2 * 4) = 0xffffffff;
      iVar1 = param_3;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 1;
    if (iVar3 == 4) {
      return;
    }
  } while( true );
}

