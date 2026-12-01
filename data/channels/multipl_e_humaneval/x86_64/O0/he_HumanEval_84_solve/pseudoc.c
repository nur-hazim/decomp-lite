
undefined2 * FUN_00101139(long param_1)

{
  char cVar1;
  undefined2 *puVar2;
  long in_FS_OFFSET;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  long local_70;
  char acStack_58 [72];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_80 = 0;
  local_70 = param_1;
  if (param_1 == 0) {
    local_80 = 0;
  }
  else {
    for (; 0 < local_70; local_70 = local_70 / 10) {
      local_80 = local_80 + (int)local_70 + (int)(local_70 / 10) * -10;
    }
  }
  if (local_80 == 0) {
    puVar2 = malloc(2);
    if (puVar2 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      *puVar2 = 0x30;
    }
  }
  else {
    local_7c = 0;
    for (local_78 = local_80; 0 < local_78; local_78 = local_78 / 2) {
      cVar1 = (char)(local_78 >> 0x1f);
      acStack_58[local_7c] = ((char)local_78 - cVar1 & 1U) + cVar1 + '0';
      local_7c = local_7c + 1;
    }
    puVar2 = malloc((long)(local_7c + 1));
    if (puVar2 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      for (local_74 = 0; local_74 < local_7c; local_74 = local_74 + 1) {
        *(char *)((long)puVar2 + (long)local_74) = acStack_58[(local_7c + -1) - local_74];
      }
      *(undefined1 *)((long)puVar2 + (long)local_7c) = 0;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}

