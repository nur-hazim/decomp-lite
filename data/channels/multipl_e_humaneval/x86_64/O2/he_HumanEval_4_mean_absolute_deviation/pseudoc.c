
void FUN_00101100(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  
  if (param_2 != 0) {
    lVar1 = param_1 + param_2 * 8;
    lVar2 = param_1;
    if ((param_2 & 1) == 0) goto LAB_00101130;
    for (lVar2 = param_1 + 8; lVar1 != lVar2; lVar2 = lVar2 + 0x10) {
LAB_00101130:
    }
    do {
      param_1 = param_1 + 8;
    } while (lVar1 != param_1);
  }
  return;
}

