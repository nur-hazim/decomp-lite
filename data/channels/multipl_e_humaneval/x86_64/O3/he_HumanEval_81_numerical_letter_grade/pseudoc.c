
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00101120(long param_1,ulong param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if ((param_2 != 0) &&
     (auVar8._0_8_ = malloc(param_2 * 8), dVar5 = DAT_00102038, dVar4 = DAT_00102030,
     dVar3 = DAT_00102028, auVar8._0_8_ != (void *)0x0)) {
    uVar7 = 0;
    do {
      dVar1 = *(double *)(param_1 + uVar7 * 8);
      puVar6 = &DAT_00102000;
      if (((((dVar1 < dVar3) && (puVar6 = &DAT_00102003, dVar1 <= dVar4)) &&
           (puVar6 = &DAT_00102005, dVar1 <= dVar5)) &&
          ((((puVar6 = &DAT_00102008, dVar1 <= _DAT_00102040 &&
             (puVar6 = &DAT_0010200b, dVar1 <= _DAT_00102048)) &&
            ((puVar6 = &DAT_0010200d, dVar1 <= _DAT_00102050 &&
             ((puVar6 = &DAT_00102010, dVar1 <= _DAT_00102058 &&
              (puVar6 = &DAT_00102013, dVar1 <= _DAT_00102060)))))) &&
           (puVar6 = &DAT_00102015, dVar1 <= _DAT_00102068)))) &&
         (((puVar6 = &DAT_00102018, dVar1 <= _DAT_00102070 &&
           (puVar6 = &DAT_0010201b, dVar1 <= _DAT_00102078)) &&
          (puVar6 = &DAT_0010201d, dVar1 <= 0.0)))) {
        puVar6 = &DAT_00102020;
      }
      *(undefined **)((long)auVar8._0_8_ + uVar7 * 8) = puVar6;
      uVar7 = uVar7 + 1;
    } while (param_2 != uVar7);
    auVar8._8_8_ = param_2;
    return auVar8;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2;
  return auVar2 << 0x40;
}

