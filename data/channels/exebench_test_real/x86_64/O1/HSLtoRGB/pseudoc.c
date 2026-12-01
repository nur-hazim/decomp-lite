
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101119(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float *pfVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  double dVar5;
  float local_1c [3];
  long local_10 [2];
  
  local_10[0] = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 0.0) {
    if (param_4 != (float *)0x0) {
      *param_4 = param_3;
    }
    if (param_5 != (float *)0x0) {
      *param_5 = param_3;
    }
    if (param_6 != (float *)0x0) {
      *param_6 = param_3;
    }
  }
  else {
    if (DAT_00102000 <= param_3) {
      fVar4 = (param_2 + param_3) - param_2 * param_3;
    }
    else {
      fVar4 = (float)(((double)param_2 + DAT_00102008) * (double)param_3);
    }
    fVar1 = (param_3 + param_3) - fVar4;
    local_1c[0] = (float)((double)param_1 + DAT_00102010);
    local_1c[1] = param_1;
    local_1c[2] = (float)((double)param_1 - DAT_00102010);
    pfVar2 = local_1c;
    do {
      fVar3 = *pfVar2;
      if (fVar3 < 0.0) {
        *pfVar2 = fVar3 + DAT_00102004;
      }
      else if (DAT_00102004 < fVar3) {
        *pfVar2 = fVar3 - DAT_00102004;
      }
      dVar5 = (double)*pfVar2;
      if (dVar5 * DAT_00102018 < DAT_00102008) {
        fVar3 = (float)((double)(fVar4 - fVar1) * DAT_00102018 * dVar5 + (double)fVar1);
      }
      else {
        fVar3 = fVar4;
        if ((DAT_00102008 <= dVar5 + dVar5) && (fVar3 = fVar1, dVar5 * _DAT_00102020 < DAT_00102028)
           ) {
          fVar3 = (float)((double)(fVar4 - fVar1) * (DAT_00102030 - dVar5) * DAT_00102018 +
                         (double)fVar1);
        }
      }
      *pfVar2 = fVar3;
      pfVar2 = pfVar2 + 1;
    } while (pfVar2 != (float *)local_10);
    if (param_4 != (float *)0x0) {
      *param_4 = local_1c[0];
    }
    if (param_5 != (float *)0x0) {
      *param_5 = local_1c[1];
    }
    if (param_6 != (float *)0x0) {
      *param_6 = local_1c[2];
    }
  }
  if (local_10[0] == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

