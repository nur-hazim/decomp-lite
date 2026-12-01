
void FUN_00101119(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = malloc(param_1 << 3);
  lVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    for (; param_1 != lVar2; lVar2 = lVar2 + 1) {
      *(long *)((long)pvVar1 + lVar2 * 8) = lVar2 * 2 + param_1;
    }
  }
  return;
}

