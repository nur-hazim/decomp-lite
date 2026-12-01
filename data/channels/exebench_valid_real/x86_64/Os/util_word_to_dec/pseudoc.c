
void FUN_00101119(char *param_1,uint param_2)

{
  long lVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  char local_1b [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  builtin_strncpy(local_1b,"0000000000",0xb);
  pcVar2 = local_1b;
  for (; param_2 != 0; param_2 = param_2 / 10) {
    pcVar2[9] = (char)(param_2 % 10) + '0';
    pcVar2 = pcVar2 + -1;
  }
  lVar1 = 0;
  do {
    if (local_1b[lVar1] != '0') goto LAB_00101189;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 10);
  lVar1 = 9;
LAB_00101189:
  lVar1 = (long)(int)lVar1;
  while( true ) {
    if (local_1b[lVar1] == '\0') break;
    *param_1 = local_1b[lVar1];
    lVar1 = lVar1 + 1;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

