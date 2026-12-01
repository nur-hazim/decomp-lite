
void FUN_00101119(long param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  
  pvVar3 = malloc(param_1 * 8);
  if ((pvVar3 != (void *)0x0) && (param_1 != 0)) {
    lVar2 = param_1 * 3;
    lVar1 = param_1 * -4;
    do {
      *(long *)((long)pvVar3 + param_1 * 4 + lVar1) = param_1;
      param_1 = param_1 + 2;
    } while (param_1 != lVar2);
  }
  return;
}

