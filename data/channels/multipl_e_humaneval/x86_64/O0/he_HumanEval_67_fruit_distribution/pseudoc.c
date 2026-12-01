
long FUN_00101139(char *param_1,long param_2)

{
  long in_FS_OFFSET;
  char *local_30;
  char *local_28;
  long local_20;
  longlong local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_20 = strtoll(param_1,&local_30,10);
  for (local_28 = local_30; (*local_28 != '\0' && ((*local_28 < '0' || ('9' < *local_28))));
      local_28 = local_28 + 1) {
  }
  local_18 = strtoll(local_28,(char **)0x0,10);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2 - (local_18 + local_20);
}

