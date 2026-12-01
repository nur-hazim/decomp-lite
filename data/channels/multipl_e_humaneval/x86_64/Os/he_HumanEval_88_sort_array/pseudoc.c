
undefined1  [16] FUN_00101139(undefined8 *param_1,long param_2)

{
  size_t __size;
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  
  lVar6 = 0;
  if (param_2 != 0) {
    __size = param_2 * 8;
    pvVar5 = malloc(__size);
    lVar6 = 0;
    if (pvVar5 != (void *)0x0) {
      lVar6 = __memcpy_chk(pvVar5,param_1,__size,__size);
      uVar1 = *param_1;
      uVar2 = param_1[param_2 + -1];
      for (lVar8 = 1; lVar8 != param_2; lVar8 = lVar8 + 1) {
        lVar3 = *(long *)(lVar6 + lVar8 * 8);
        lVar7 = lVar8 + -1;
        if (((int)uVar1 + (int)uVar2 & 1U) == 0) {
          do {
            lVar4 = *(long *)(lVar6 + lVar7 * 8);
            if (lVar3 <= lVar4) goto LAB_001011d0;
            *(long *)(lVar6 + 8 + lVar7 * 8) = lVar4;
            bVar9 = lVar7 != 0;
            lVar7 = lVar7 + -1;
          } while (bVar9);
        }
        else {
          do {
            lVar4 = *(long *)(lVar6 + lVar7 * 8);
            if (lVar4 <= lVar3) goto LAB_001011d0;
            *(long *)(lVar6 + 8 + lVar7 * 8) = lVar4;
            bVar9 = lVar7 != 0;
            lVar7 = lVar7 + -1;
          } while (bVar9);
        }
        lVar7 = -1;
LAB_001011d0:
        *(long *)(lVar6 + 8 + lVar7 * 8) = lVar3;
      }
    }
  }
  auVar10._8_8_ = param_2;
  auVar10._0_8_ = lVar6;
  return auVar10;
}

