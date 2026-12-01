
void FUN_001010f9(long param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar2 = 0;
    uVar3 = 0;
    do {
      *(char *)(param_1 + uVar3) = cVar1;
      uVar2 = uVar2 + 1;
      uVar3 = (ulong)uVar2;
      cVar1 = param_2[uVar3];
    } while (cVar1 != '\0');
  }
  *(undefined1 *)(param_1 + uVar3) = 0;
  return;
}

