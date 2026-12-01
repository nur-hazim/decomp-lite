long FUN_001011a0(long *param1, size_t param2) {
  long *local0;
  long local1 = -1;
  unsigned uVar2, uVar3;
  long lVar4;
  unsigned uVar5;
  if (param1 == NULL || param2 == 0) return -1;
  local0 = malloc(param2 * sizeof(long));
  if (local0 == NULL) return -1;
  __memcpy(local0, param1, param2 * sizeof(long));
  qsort(local0, param2, sizeof(long), FUN_00101160);
  uVar2 = 0;
  while (uVar2 < param2) {
    lVar4 = local0[uVar2];
    uVar5 = 0;
    uVar3 = uVar2;
    while (uVar3 < param2 && local0[uVar3] == lVar4) {
      uVar5++;
      uVar3++;
    }
    if (lVar4 > 0 && uVar5 >= lVar4) {
      if (lVar4 > local1) local1 = lVar4;
    }
    uVar2 = uVar3;
  }
  free(local0);
  return local1;
}
