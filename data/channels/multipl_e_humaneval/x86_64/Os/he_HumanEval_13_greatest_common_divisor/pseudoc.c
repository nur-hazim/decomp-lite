
void FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = -param_1;
  if (-param_1 < 0) {
    lVar1 = param_1;
  }
  lVar2 = -param_2;
  if (-param_2 < 0) {
    lVar2 = param_2;
  }
  while (lVar2 != 0) {
    lVar3 = lVar1 % lVar2;
    lVar1 = lVar2;
    lVar2 = lVar3;
  }
  return;
}

