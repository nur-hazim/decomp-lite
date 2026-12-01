
void FUN_0010114c(long param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  long in_FS_OFFSET;
  float local_34 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pfVar7 = local_34;
  for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
    *pfVar7 = 0.0;
    pfVar7 = pfVar7 + 1;
  }
  lVar4 = -1;
  do {
    bVar2 = true;
    for (lVar5 = lVar4; iVar3 = (int)lVar5, iVar3 != -1; lVar5 = lVar5 + -1) {
      if (bVar2) {
        fVar1 = *(float *)(param_1 + 4 + lVar4 * 4);
        pfVar7 = local_34 + lVar5;
        if (*pfVar7 <= fVar1 && fVar1 != *pfVar7) {
          lVar6 = lVar4;
          if (iVar3 == (int)lVar4) {
            local_34[lVar4 + 1] = fVar1;
          }
          else {
            for (; iVar3 < (int)lVar6; lVar6 = lVar6 + -1) {
              local_34[lVar6 + 1] = local_34[lVar6];
            }
            local_34[lVar5 + 1] = fVar1;
          }
          goto LAB_001011a8;
        }
      }
      else {
LAB_001011a8:
        bVar2 = false;
      }
    }
    lVar5 = lVar4;
    if (bVar2) {
      for (; (int)lVar5 != -1; lVar5 = lVar5 + -1) {
        local_34[lVar5 + 1] = local_34[lVar5];
      }
      local_34[0] = *(float *)(param_1 + 4 + lVar4 * 4);
    }
    lVar4 = lVar4 + 1;
    if (lVar4 == 8) {
      if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(local_34[4]);
    }
  } while( true );
}

