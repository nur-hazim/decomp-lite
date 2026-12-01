long FUN_00101194(long *param1, size_t param2) {
  long *lVar1;
  long lVar2 = -1;
  long lVar3;
  long i;
  long cnt;
  if (param1 == NULL || param2 == 0) return -1;
  lVar1 = malloc(param2 * sizeof(long));
  if (lVar1 == NULL) return -1;
  __memcpy(lVar1, param1, param2 * sizeof(long));
  qsort(lVar1, param2, sizeof(long), FUN_00101190);
  i = 0;
  while (i < param2) {
    lVar3 = lVar1[i];
    cnt = 0;
    while (i < param2 && lVar1[i] == lVar3) {
      i++;
      cnt++;
    }
    if (lVar3 > 0 && cnt >= lVar3) {
      if (lVar3 > lVar2) lVar2 = lVar3;
    }
  }
  free(lVar1);
  return lVar2;
}
