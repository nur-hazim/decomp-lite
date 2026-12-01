
void FUN_001011a0(long param_1)

{
  float *pfVar1;
  float fVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long in_FS_OFFSET;
  float local_58;
  undefined1 auStack_54 [12];
  undefined1 local_48 [16];
  undefined4 local_38;
  long local_30;
  
  lVar7 = 0;
  lVar6 = -1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = 0;
  local_58 = 0.0;
  auStack_54 = (undefined1  [12])0x0;
  local_48 = (undefined1  [16])0x0;
  do {
    while (iVar5 = (int)lVar6, iVar5 == -1) {
      pfVar1 = (float *)(param_1 + lVar7);
      lVar7 = lVar7 + 4;
      local_58 = *pfVar1;
      lVar6 = 0;
    }
    fVar2 = *(float *)(param_1 + lVar7);
    uVar3 = 0xffffffff;
    lVar4 = lVar6;
    do {
      pfVar1 = &local_58 + lVar4;
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        if (iVar5 == (int)lVar4) {
          *(float *)((long)&local_58 + lVar7) = fVar2;
        }
        else {
          if ((int)lVar4 < iVar5) {
            memmove((void *)(uVar3 * -4 + lVar7 + (long)&local_58),&local_58 + (lVar6 - uVar3),
                    uVar3 * 4 + 4);
          }
          *(float *)(auStack_54 + lVar4 * 4) = fVar2;
        }
        goto LAB_00101256;
      }
      lVar4 = lVar4 + -1;
      uVar3 = (ulong)((int)uVar3 + 1);
    } while ((int)lVar4 != -1);
    memmove((void *)(lVar7 + lVar6 * -4 + (long)&local_58),&local_58,(lVar6 + 1) * 4);
    local_58 = *(float *)(param_1 + lVar7);
LAB_00101256:
    lVar6 = lVar6 + 1;
    lVar7 = lVar7 + 4;
    if (lVar6 == 8) {
      if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}

