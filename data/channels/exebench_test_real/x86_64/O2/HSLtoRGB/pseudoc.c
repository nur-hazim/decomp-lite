
void FUN_00101120(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  long in_FS_OFFSET;
  float fVar2;
  double dVar3;
  undefined1 in_XMM1 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined8 local_20;
  float local_18;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar2 = in_XMM1._0_4_;
  if (fVar2 == 0.0) {
    if (param_3 != (float *)0x0) {
      *param_3 = param_2;
    }
    if (param_4 != (float *)0x0) {
      *param_4 = param_2;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = param_2;
    }
LAB_00101323:
    if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dVar3 = (double)param_2;
  if (param_2 < DAT_00102000) {
    auVar8._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar8._0_4_ = (float)(((double)fVar2 + DAT_00102008) * dVar3);
  }
  else {
    auVar8._0_4_ = (fVar2 + param_2) - fVar2 * param_2;
    auVar8._4_12_ = in_XMM1._4_12_;
  }
  fVar7 = auVar8._0_4_;
  pfVar1 = (float *)&local_20;
  fVar6 = (float)((dVar3 + dVar3) - (double)fVar7);
  local_18 = (float)((double)param_1 - DAT_00102010);
  fVar2 = (float)((double)param_1 + DAT_00102010);
  local_20 = CONCAT44(param_1,fVar2);
  if (fVar2 < 0.0) goto LAB_00101291;
  do {
    if (DAT_00102004 < fVar2) {
      fVar2 = fVar2 - DAT_00102004;
    }
    while( true ) {
      dVar3 = (double)fVar2;
      auVar4._8_8_ = auVar8._8_8_;
      if (dVar3 * DAT_00102018 < DAT_00102008) {
        *pfVar1 = (float)((double)(fVar7 - fVar6) * DAT_00102018 * dVar3 + (double)fVar6);
      }
      else {
        auVar5 = auVar8;
        if (DAT_00102008 <= dVar3 + dVar3) {
          if (DAT_00102028 <= DAT_00102020 * dVar3) {
            auVar5._4_8_ = 0;
            auVar5._0_4_ = fVar6;
            auVar5._12_4_ = SUB124(SUB1612((undefined1  [16])0x0,4),8);
          }
          else {
            auVar4._0_8_ = (double)(fVar7 - fVar6) * (DAT_00102030 - dVar3) * DAT_00102018 +
                           (double)fVar6;
            auVar5._4_12_ = auVar4._4_12_;
            auVar5._0_4_ = (float)auVar4._0_8_;
          }
        }
        *pfVar1 = auVar5._0_4_;
      }
      if (pfVar1 + 1 == &local_14) {
        if (param_3 != (float *)0x0) {
          *param_3 = (float)local_20;
        }
        if (param_4 != (float *)0x0) {
          local_20._4_4_ = (float)((ulong)local_20 >> 0x20);
          *param_4 = local_20._4_4_;
        }
        if (param_5 != (float *)0x0) {
          *param_5 = local_18;
        }
        goto LAB_00101323;
      }
      pfVar1 = pfVar1 + 1;
      fVar2 = *pfVar1;
      if (0.0 <= fVar2) break;
LAB_00101291:
      fVar2 = fVar2 + DAT_00102004;
    }
  } while( true );
}

