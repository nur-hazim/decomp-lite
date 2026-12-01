
void FUN_00101100(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  
  if ((param_2 != 0) && (param_2 != 1)) {
    lVar2 = (param_2 >> 1) * 0x10 + param_1;
    lVar1 = param_1;
    do {
      lVar1 = lVar1 + 0x10;
    } while (lVar1 != lVar2);
    do {
      param_1 = param_1 + 0x10;
    } while (lVar2 != param_1);
  }
  return;
}

