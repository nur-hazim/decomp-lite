
void FUN_00101120(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  long in_FS_OFFSET;
  undefined8 local_20;
  undefined4 local_18;
  long local_10;
  
  cVar3 = *param_1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18 = 2;
  local_20 = DAT_00102000;
  if (cVar3 != '\0') {
    uVar2 = 3;
    iVar1 = 0;
    while( true ) {
      iVar1 = iVar1 + 1;
      *param_1 = cVar3 - (char)uVar2;
      if (iVar1 == 3) {
        iVar1 = 0;
      }
      cVar3 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar3 == '\0') break;
      uVar2 = *(undefined4 *)((long)&local_20 + (long)iVar1 * 4);
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

