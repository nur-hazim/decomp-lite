
long FUN_001010f9(long param_1)

{
  undefined1 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  for (local_c = 0; *(char *)(param_1 + local_c) != '\0'; local_c = local_c + 1) {
  }
  for (local_10 = 0; local_10 < local_c / 2; local_10 = local_10 + 1) {
    uVar1 = *(undefined1 *)(param_1 + local_10);
    *(undefined1 *)(param_1 + local_10) = *(undefined1 *)(param_1 + (long)(local_c - local_10) + -1)
    ;
    *(undefined1 *)((long)(local_c - local_10) + -1 + param_1) = uVar1;
  }
  return param_1;
}

