long FUN_001011c8(long *param1, unsigned long param2) {
  long *lvar_4;
  long lv4;
  unsigned long lv5;
  long lv6;
  unsigned long lv7;
  if (param2 == 0 || param1 == NULL) {
    lv4 = -1;
  } else {
    lvar_4 = malloc(param2 * sizeof(long));
    if (lvar_4 == NULL) {
      lv4 = -1;
    } else {
      memcpy(lvar_4, param1, param2 * sizeof(long));
      qsort(lvar_4, param2, sizeof(long), FUN_00101180);
      lv4 = -1;
      lv5 = 0;
      while (lv5 < param2) {
        lv6 = lvar_4[lv5];
        lv7 = 0;
        while (lv5 < param2 && lvar_4[lv5] == lv6) {
          lv7++;
          lv5++;
        }
        if (lv6 > 0 && lv6 <= lv7 && lv6 > lv4) {
          lv4 = lv6;
        }
      }
      free(lvar_4);
    }
  }
  return lv4;
}
