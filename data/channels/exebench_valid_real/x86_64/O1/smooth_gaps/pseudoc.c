
void FUN_001010f9(float param_1,long param_2,int param_3,uint param_4)

{
  double dVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  
  dVar1 = DAT_00102000;
  iVar7 = param_4 - ((param_4 & 1) == 0);
  iVar5 = iVar7 / 2;
  if (iVar5 < param_3 - iVar5) {
    pfVar3 = (float *)(param_2 + 0x6c + (long)(iVar5 << 6) * 4);
    iVar6 = 0;
    iVar4 = iVar5;
    do {
      fVar9 = 0.0;
      fVar8 = 0.0;
      fVar10 = 0.0;
      if (iVar5 != -iVar5 && SBORROW4(iVar5,-iVar5) == iVar5 * 2 < 0) {
        pfVar2 = (float *)(param_2 + 0x6c + (long)iVar6 * 4);
        fVar9 = 0.0;
        fVar8 = 0.0;
        fVar10 = 0.0;
        do {
          fVar10 = fVar10 + param_1 * *pfVar2;
          fVar8 = fVar8 + param_1 * pfVar2[1];
          fVar9 = fVar9 + param_1 * pfVar2[2];
          pfVar2 = pfVar2 + 0x40;
        } while (pfVar2 != (float *)(((long)(iVar4 - iVar5) + (ulong)(uint)(iVar5 * 2)) * 0x100 +
                                    param_2 + 0x6c));
      }
      fVar11 = (float)iVar7;
      dVar12 = dVar1 - (double)param_1;
      *pfVar3 = (float)((double)(fVar10 / fVar11) + (double)*pfVar3 * dVar12);
      pfVar3[1] = (float)((double)(fVar8 / fVar11) + (double)pfVar3[1] * dVar12);
      pfVar3[2] = (float)((double)pfVar3[2] * dVar12 + (double)(fVar9 / fVar11));
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 0x40;
      iVar6 = iVar6 + 0x40;
    } while (iVar4 != param_3 - iVar5);
  }
  return;
}

