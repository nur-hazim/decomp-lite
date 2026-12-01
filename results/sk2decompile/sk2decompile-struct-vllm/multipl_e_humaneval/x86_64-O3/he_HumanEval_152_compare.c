bigint FUN_00101120(bigint param1, bigint param2) {
  bigint bVar1;
  unsigned long i;
  long lVar2;
  long lVar3;
  bVar1.data = malloc(param1.data * 8);
  bVar1.length = param1.length;
  if (param1.length == 0) {
    return bVar1;
  }
  if (bVar1.data == NULL) {
    bVar1.data = NULL;
    return bVar1;
  }
  for (i = 0; i < param1.length; i++) {
    lVar2 = param1.data[i] - param2.data[i];
    lVar3 = lVar2 < 0 ? -1 : 0;
    bVar1.data[i] = lVar2 + lVar3;
  }
  return bVar1;
}
