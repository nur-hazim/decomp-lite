
void * FUN_00101179(char *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long in_FS_OFFSET;
  char local_a0 [128];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pvVar5 = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_1);
    iVar8 = 0;
    iVar6 = 0;
LAB_001011b4:
    do {
      iVar9 = (int)sVar3;
      if (iVar9 <= iVar6) goto LAB_0010125c;
      lVar4 = (long)iVar6;
      do {
        iVar2 = (int)lVar4;
        if (iVar9 <= iVar2) goto LAB_0010125c;
        pcVar1 = param_1 + lVar4;
        lVar4 = lVar4 + 1;
      } while (*pcVar1 == ' ');
      lVar10 = (long)iVar2;
      lVar4 = lVar10;
      do {
        iVar6 = (int)lVar4;
        if (iVar9 <= iVar6) break;
        pcVar1 = param_1 + lVar4;
        lVar4 = lVar4 + 1;
      } while (*pcVar1 != ' ');
      uVar7 = iVar6 - iVar2;
      if (1 < (int)uVar7) {
        if (uVar7 != 2) {
          iVar9 = 3;
          if ((uVar7 & 1) == 0) goto LAB_001011b4;
          for (; iVar9 * iVar9 <= (int)uVar7; iVar9 = iVar9 + 2) {
            if ((int)uVar7 % iVar9 == 0) goto LAB_001011b4;
          }
        }
        if (0 < iVar8) {
          lVar4 = (long)iVar8;
          iVar8 = iVar8 + 1;
          local_a0[lVar4] = ' ';
        }
        lVar4 = (long)iVar8;
        for (; (int)lVar10 < iVar6; lVar10 = lVar10 + 1) {
          local_a0[lVar4] = param_1[lVar10];
          lVar4 = lVar4 + 1;
        }
        if (iVar6 < iVar2) {
          uVar7 = 0;
        }
        iVar8 = iVar8 + uVar7;
      }
    } while( true );
  }
LAB_0010128c:
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0010125c:
  sVar3 = (size_t)(iVar8 + 1);
  local_a0[iVar8] = '\0';
  pvVar5 = malloc(sVar3);
  if (pvVar5 != (void *)0x0) {
    __memcpy_chk(pvVar5,local_a0,sVar3,sVar3);
  }
  goto LAB_0010128c;
}

