
void FUN_001010f9(long param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  
  lVar3 = 0;
  bVar2 = true;
  do {
    if (param_2 <= (int)lVar3) {
      return;
    }
    if (bVar2) {
      iVar1 = *(int *)(param_1 + lVar3 * 4);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + lVar3 * 4) = 1;
        goto LAB_0010111b;
      }
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + lVar3 * 4) = 0;
      }
    }
    else {
LAB_0010111b:
      bVar2 = false;
    }
    lVar3 = lVar3 + 1;
  } while( true );
}

