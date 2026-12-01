void FUN_0010116e(uint32_t *seed, int flg)
{
  int idx;
  uint32_t *rsl;
  uint32_t *tbl;

  rsl = (uint32_t*)0x104028;
  tbl = (uint32_t*)0x104040;

  if (flg) {
    *rsl = 0;
  }

  if (*seed > 0 && *rsl != 0) {
    goto LAB_1010140e;
  }

  if (*seed < 0) {
    *seed = -*seed;
  } else {
    *seed = 1;
  }

  for (idx = 40 - 1; idx >= 0; idx--) {
    *seed = (uint32_t)((uint64_t)*seed * (uint64_t)16807 % (uint64_t)2147483647);

    if (idx < 32) {
      tbl[idx] = *seed;
    }
  }

  *rsl = tbl[0];

LAB_1010140e:
  *seed = (uint32_t)((uint64_t)*seed * (uint64_t)16807 % (uint64_t)2147483647);

  if (*seed < 0) {
    *seed += 2147483647;
  }

  if (*rsl < 0) {
    *rsl += 1073741823;
  }

  idx = (int)(*rsl / 67108864);
  *rsl = tbl[idx];
  tbl[idx] = *seed;
}
