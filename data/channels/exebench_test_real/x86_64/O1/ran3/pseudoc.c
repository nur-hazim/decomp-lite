
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010112e(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  
  lVar1 = *param_1;
  if ((lVar1 < 0) || (DAT_00104200 == 0)) {
    DAT_00104200 = 1;
    if (-1 < -lVar1) {
      lVar1 = -lVar1;
    }
    _DAT_001041f8 = (0x9a4ec86 - lVar1) % 1000000000;
    iVar4 = 0x15;
    lVar1 = 1;
    lVar6 = _DAT_001041f8;
    do {
      lVar3 = lVar1;
      *(long *)(&DAT_00104040 + (long)(iVar4 % 0x37) * 8) = lVar3;
      lVar1 = lVar6 - lVar3;
      if (lVar1 < 0) {
        lVar1 = lVar1 + 1000000000;
      }
      iVar4 = iVar4 + 0x15;
      lVar6 = lVar3;
    } while (iVar4 != 0x483);
    iVar4 = 4;
    do {
      plVar5 = &DAT_00104048;
      iVar2 = 0x1f;
      do {
        lVar1 = *plVar5 - *(long *)(&DAT_00104040 + (long)(iVar2 % 0x37 + 1) * 8);
        if (lVar1 < 0) {
          lVar1 = lVar1 + 1000000000;
        }
        *plVar5 = lVar1;
        plVar5 = plVar5 + 1;
        iVar2 = iVar2 + 1;
      } while (plVar5 != (long *)&DAT_00104200);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *param_1 = 1;
    DAT_00104028 = 1;
    iVar4 = 0x20;
  }
  else {
    iVar2 = DAT_00104028 + 1;
    if (DAT_00104028 == 0x37) {
      iVar2 = 1;
    }
    iVar4 = DAT_00104024 + 1;
    DAT_00104028 = iVar2;
    if (DAT_00104024 == 0x37) {
      iVar4 = 1;
    }
  }
  lVar1 = *(long *)(&DAT_00104040 + (long)DAT_00104028 * 8) -
          *(long *)(&DAT_00104040 + (long)iVar4 * 8);
  if (lVar1 < 0) {
    lVar1 = lVar1 + 1000000000;
  }
  DAT_00104024 = iVar4;
  *(long *)(&DAT_00104040 + (long)DAT_00104028 * 8) = lVar1;
  return CONCAT44((int)((ulong)((double)lVar1 * _DAT_00102000) >> 0x20),
                  (float)((double)lVar1 * _DAT_00102000));
}

