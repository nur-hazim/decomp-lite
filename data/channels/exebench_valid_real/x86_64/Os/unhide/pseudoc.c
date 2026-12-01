
void FUN_00101119(char *param_1)

{
  int iVar1;
  long lVar2;
  long in_FS_OFFSET;
  undefined8 local_1c;
  undefined4 local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_14 = 2;
  local_1c = 0x100000003;
  iVar1 = 0;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    lVar2 = (long)iVar1;
    iVar1 = iVar1 + 1;
    *param_1 = *param_1 - (char)*(undefined4 *)((long)&local_1c + lVar2 * 4);
    if (iVar1 == 3) {
      iVar1 = 0;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

