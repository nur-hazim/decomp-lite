
undefined8
FUN_00101119(double param_1,double param_2,double *param_3,double *param_4,int param_5,int param_6,
            int param_7,undefined8 *param_8)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  ulong uVar4;
  double *pdVar5;
  long lVar6;
  long in_FS_OFFSET;
  double dVar7;
  double dVar8;
  double dVar9;
  code *pcStack_3ea0;
  double local_3e98 [2001];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = 1;
  if (2000 < param_5) goto LAB_00101361;
  if (param_6 == 2) {
    *param_8 = 0;
  }
  else {
    uVar3 = 2;
    if (param_6 != 1) goto LAB_00101361;
    *param_8 = DAT_00102008;
    param_1 = (DAT_00102010 / (param_3[1] - *param_3)) *
              ((param_4[1] - *param_4) / (param_3[1] - *param_3) - param_1);
  }
  dVar2 = DAT_00102028;
  dVar1 = DAT_00102020;
  dVar7 = DAT_00102018;
  local_3e98[0] = param_1;
  if (param_5 < 3) {
    if (param_7 != 2) goto LAB_001012b5;
    dVar7 = 0.0;
LAB_00101301:
    param_8[(long)param_5 + -1] =
         (param_2 - dVar7 * local_3e98[param_5 + -2]) /
         (dVar7 * (double)param_8[(long)param_5 + -2] + DAT_00102020);
    if (param_5 + -1 < 1) {
      uVar3 = 0;
      goto LAB_00101361;
    }
  }
  else {
    uVar4 = 0;
    pdVar5 = param_3;
    do {
      dVar8 = (pdVar5[1] - *pdVar5) / (pdVar5[2] - *pdVar5);
      dVar9 = dVar8 * (double)param_8[uVar4] + dVar7;
      param_8[uVar4 + 1] = (dVar8 - dVar1) / dVar9;
      local_3e98[uVar4 + 1] =
           ((((param_4[uVar4 + 2] - param_4[uVar4 + 1]) / (pdVar5[2] - pdVar5[1]) -
             (param_4[uVar4 + 1] - param_4[uVar4]) / (pdVar5[1] - *pdVar5)) * dVar2) /
            (pdVar5[2] - *pdVar5) - dVar8 * local_3e98[uVar4]) / dVar9;
      uVar4 = uVar4 + 1;
      pdVar5 = pdVar5 + 1;
    } while (uVar4 != param_5 - 2);
    if (param_7 != 2) {
LAB_001012b5:
      uVar3 = 3;
      if (param_7 != 1) goto LAB_00101361;
      param_2 = (param_2 -
                (param_4[(long)param_5 + -1] - param_4[(long)param_5 + -2]) /
                (param_3[(long)param_5 + -1] - param_3[(long)param_5 + -2])) *
                (DAT_00102010 / (param_3[(long)param_5 + -1] - param_3[(long)param_5 + -2]));
      dVar7 = DAT_00102000;
      goto LAB_00101301;
    }
    param_8[(long)param_5 + -1] =
         (param_2 - local_3e98[param_5 + -2] * 0.0) /
         ((double)param_8[(long)param_5 + -2] * 0.0 + DAT_00102020);
  }
  lVar6 = (long)(param_5 + -1);
  do {
    param_8[lVar6 + -1] =
         (double)param_8[lVar6 + -1] * (double)param_8[lVar6] + (double)(&pcStack_3ea0)[lVar6];
    lVar6 = lVar6 + -1;
  } while (0 < (int)lVar6);
  uVar3 = 0;
LAB_00101361:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  pcStack_3ea0 = _DT_FINI;
  __stack_chk_fail();
}

