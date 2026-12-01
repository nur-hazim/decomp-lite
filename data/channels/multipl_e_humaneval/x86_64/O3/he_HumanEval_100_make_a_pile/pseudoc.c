
void FUN_00101120(ulong param_1)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  
  puVar2 = malloc(param_1 << 3);
  if ((puVar2 != (ulong *)0x0) && (param_1 != 0)) {
    uVar3 = param_1;
    if ((param_1 & 1) != 0) {
      uVar3 = param_1 + 2;
      *puVar2 = param_1;
      if (uVar3 == param_1 * 3) {
        return;
      }
    }
    do {
      *(ulong *)((long)puVar2 + uVar3 * 4 + param_1 * -4) = uVar3;
      lVar1 = uVar3 + 2;
      uVar3 = uVar3 + 4;
      *(long *)((long)puVar2 + lVar1 * 4 + param_1 * -4) = lVar1;
    } while (uVar3 != param_1 * 3);
  }
  return;
}

