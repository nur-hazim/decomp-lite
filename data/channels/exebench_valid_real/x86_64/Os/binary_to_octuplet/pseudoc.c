
void FUN_001010f9(long param_1,byte param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  lVar1 = 7;
  bVar3 = 1;
  do {
    bVar2 = param_2 & bVar3;
    bVar3 = bVar3 * '\x02';
    *(char *)(param_1 + lVar1) = '1' - (bVar2 == 0);
    bVar4 = lVar1 != 0;
    lVar1 = lVar1 + -1;
  } while (bVar4);
  return;
}

