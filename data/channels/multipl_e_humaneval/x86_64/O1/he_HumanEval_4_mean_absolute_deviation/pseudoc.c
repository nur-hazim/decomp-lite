
void FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  if (param_2 != 0) {
    lVar1 = param_1 + param_2 * 8;
    lVar2 = param_1;
    do {
      lVar2 = lVar2 + 8;
    } while (lVar2 != lVar1);
    do {
      param_1 = param_1 + 8;
    } while (param_1 != lVar1);
  }
  return;
}

