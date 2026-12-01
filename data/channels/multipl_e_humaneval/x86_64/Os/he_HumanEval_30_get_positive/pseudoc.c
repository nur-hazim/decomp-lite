
void FUN_00101119(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  lVar4 = 0;
  for (lVar2 = 0; lVar2 != param_2; lVar2 = lVar2 + 1) {
    if (0 < *(long *)(param_1 + lVar2 * 8)) {
      lVar4 = lVar4 + 1;
    }
  }
  pvVar3 = (void *)0x0;
  if ((lVar4 == 0) || (pvVar3 = malloc(lVar4 * 8), pvVar3 != (void *)0x0)) {
    lVar2 = 0;
    for (lVar4 = 0; lVar4 != param_2; lVar4 = lVar4 + 1) {
      lVar1 = *(long *)(param_1 + lVar4 * 8);
      if (0 < lVar1) {
        *(long *)((long)pvVar3 + lVar2 * 8) = lVar1;
        lVar2 = lVar2 + 1;
      }
    }
  }
  return;
}

