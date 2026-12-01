
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010116e(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int local_24;
  int local_20;
  long local_18;
  long local_10;
  
  if ((*param_1 < 0) || (DAT_00104024 == 0)) {
    DAT_00104024 = 1;
    lVar3 = -*param_1;
    lVar2 = *param_1;
    if (-1 < lVar3) {
      lVar2 = lVar3;
    }
    _DAT_001041f8 = (0x9a4ec86 - lVar2) % 1000000000;
    local_10 = 1;
    local_18 = _DAT_001041f8;
    for (local_24 = 1; local_24 < 0x37; local_24 = local_24 + 1) {
      iVar1 = (local_24 * 0x15) % 0x37;
      *(long *)(&DAT_00104040 + (long)iVar1 * 8) = local_10;
      local_10 = local_18 - local_10;
      if (local_10 < 0) {
        local_10 = local_10 + 1000000000;
      }
      local_18 = *(long *)(&DAT_00104040 + (long)iVar1 * 8);
    }
    for (local_20 = 1; local_20 < 5; local_20 = local_20 + 1) {
      for (local_24 = 1; local_24 < 0x38; local_24 = local_24 + 1) {
        *(long *)(&DAT_00104040 + (long)local_24 * 8) =
             *(long *)(&DAT_00104040 + (long)local_24 * 8) -
             *(long *)(&DAT_00104040 + (long)((local_24 + 0x1e) % 0x37 + 1) * 8);
        if (*(long *)(&DAT_00104040 + (long)local_24 * 8) < 0) {
          *(long *)(&DAT_00104040 + (long)local_24 * 8) =
               *(long *)(&DAT_00104040 + (long)local_24 * 8) + 1000000000;
        }
      }
    }
    DAT_00104200 = 0;
    DAT_00104204 = 0x1f;
    *param_1 = 1;
  }
  DAT_00104200 = DAT_00104200 + 1;
  if (DAT_00104200 == 0x38) {
    DAT_00104200 = 1;
  }
  DAT_00104204 = DAT_00104204 + 1;
  if (DAT_00104204 == 0x38) {
    DAT_00104204 = 1;
  }
  local_18 = *(long *)(&DAT_00104040 + (long)DAT_00104200 * 8) -
             *(long *)(&DAT_00104040 + (long)DAT_00104204 * 8);
  if (local_18 < 0) {
    local_18 = local_18 + 1000000000;
  }
  *(long *)(&DAT_00104040 + (long)DAT_00104200 * 8) = local_18;
  return CONCAT44((int)((ulong)(DAT_00102000 * (double)local_18) >> 0x20),
                  (float)(DAT_00102000 * (double)local_18));
}

