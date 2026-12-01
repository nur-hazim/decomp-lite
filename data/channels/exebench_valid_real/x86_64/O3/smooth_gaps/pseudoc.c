
void FUN_00101100(float param_1,long param_2,int param_3,uint param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  undefined4 uVar12;
  float fVar13;
  
  iVar5 = param_4 - ((param_4 & 1) == 0);
  iVar6 = iVar5 / 2;
  if (iVar6 < param_3 - iVar6) {
    fVar13 = (float)iVar5;
    dVar11 = DAT_00102000 - (double)param_1;
    iVar7 = 0;
    uVar12 = (undefined4)DAT_00102008;
    uVar1 = (ulong)DAT_00102008 >> 0x20;
    puVar4 = (undefined8 *)(param_2 + 0x6c + (long)(iVar6 << 6) * 4);
    iVar5 = iVar6;
    do {
      auVar10 = ZEXT816(0);
      fVar8 = 0.0;
      if (SBORROW4(-iVar6,iVar6) != iVar6 * -2 < 0) {
        fVar8 = 0.0;
        puVar2 = (undefined8 *)(param_2 + 0x6c + (long)iVar7 * 4);
        auVar9 = ZEXT816(0);
        do {
          puVar3 = puVar2 + 0x20;
          auVar10._0_4_ = auVar9._0_4_ + (float)*puVar2 * param_1;
          auVar10._4_4_ = auVar9._4_4_ + (float)((ulong)*puVar2 >> 0x20) * param_1;
          auVar10._8_4_ = auVar9._8_4_ + in_XMM0_Dc * 0.0;
          auVar10._12_4_ = auVar9._12_4_ + in_XMM0_Dd * 0.0;
          fVar8 = fVar8 + *(float *)(puVar2 + 1) * param_1;
          puVar2 = puVar3;
          auVar9 = auVar10;
        } while ((undefined8 *)
                 (((long)(iVar5 - iVar6) + (ulong)(uint)(iVar6 * 2)) * 0x100 + param_2 + 0x6c) !=
                 puVar3);
      }
      auVar9._4_4_ = fVar13;
      auVar9._0_4_ = fVar13;
      auVar9._8_4_ = uVar12;
      auVar9._12_4_ = (int)uVar1;
      auVar10 = divps(auVar10,auVar9);
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x40;
      *puVar4 = CONCAT44((float)((double)(float)((ulong)*puVar4 >> 0x20) * dVar11 +
                                (double)auVar10._4_4_),
                         (float)((double)(float)*puVar4 * dVar11 + (double)auVar10._0_4_));
      *(float *)(puVar4 + 1) =
           (float)((double)*(float *)(puVar4 + 1) * dVar11 + (double)(fVar8 / fVar13));
      puVar4 = puVar4 + 0x20;
    } while (param_3 - iVar6 != iVar5);
    return;
  }
  return;
}

