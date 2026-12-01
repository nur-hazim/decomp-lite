
void FUN_0010112c(long param_1)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined1 *puVar5;
  long lVar4;
  
  for (uVar2 = 0; *(char *)(param_1 + (ulong)uVar2) != '\0'; uVar2 = uVar2 + 1) {
  }
  lVar4 = 0;
  while (lVar3 = lVar4 + 1, (uint)lVar4 < uVar2 >> 1) {
    uVar1 = *(undefined1 *)(param_1 + -1 + lVar3);
    puVar5 = (undefined1 *)((ulong)(uVar2 - (int)lVar3) + param_1);
    *(undefined1 *)(param_1 + -1 + lVar3) = *puVar5;
    *puVar5 = uVar1;
    lVar4 = lVar3;
  }
  return;
}

