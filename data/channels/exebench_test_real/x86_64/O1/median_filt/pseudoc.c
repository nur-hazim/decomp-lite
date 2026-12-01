
void FUN_0010114e(long param_1)

{
  float fVar1;
  int iVar2;
  ulong uVar3;
  float *pfVar4;
  int iVar5;
  ulong uVar6;
  bool bVar7;
  float *pfVar8;
  int iVar9;
  long in_FS_OFFSET;
  float local_48 [9];
  undefined4 local_24;
  long local_20;
  
  pfVar4 = local_48;
  pfVar8 = local_48;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    *pfVar4 = 0.0;
    pfVar4 = pfVar4 + 1;
  } while (pfVar4 != (float *)&local_24);
  uVar6 = 0xffffffffffffffff;
  iVar9 = 0;
  do {
    iVar5 = (int)uVar6;
    if (iVar5 < 0) {
LAB_00101265:
      local_48[0] = *(float *)(param_1 + 4 + uVar6 * 4);
    }
    else {
      bVar7 = true;
      uVar3 = uVar6;
      do {
        if ((bVar7) &&
           (fVar1 = *(float *)(param_1 + 4 + uVar6 * 4),
           local_48[uVar3] <= fVar1 && fVar1 != local_48[uVar3])) {
          iVar2 = (int)uVar3;
          if (iVar2 == iVar5) {
            *pfVar8 = fVar1;
            bVar7 = false;
          }
          else {
            if (iVar2 < iVar5) {
              pfVar4 = pfVar8;
              do {
                *pfVar4 = pfVar4[-1];
                pfVar4 = pfVar4 + -1;
              } while (pfVar4 != pfVar8 + (-1 - (ulong)(uint)((iVar9 + -2) - iVar2)));
            }
            local_48[iVar2 + 1] = fVar1;
            bVar7 = false;
          }
        }
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
      if (bVar7) {
        pfVar4 = pfVar8;
        do {
          *pfVar4 = pfVar4[-1];
          pfVar4 = pfVar4 + -1;
        } while (pfVar4 != pfVar8 + (-1 - (uVar6 & 0xffffffff)));
        goto LAB_00101265;
      }
    }
    iVar9 = iVar9 + 1;
    pfVar8 = pfVar8 + 1;
    uVar6 = uVar6 + 1;
    if (iVar9 == 9) {
      if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(local_48[4]);
    }
  } while( true );
}

