
void FUN_0010116e(long param_1)

{
  undefined1 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  for (local_10 = 0; *(char *)(param_1 + local_10) != '\0'; local_10 = local_10 + 1) {
  }
  for (local_c = 0; local_c < local_10 / 2; local_c = local_c + 1) {
    uVar1 = *(undefined1 *)(param_1 + local_c);
    *(undefined1 *)(param_1 + local_c) = *(undefined1 *)(param_1 + (long)(local_10 - local_c) + -1);
    *(undefined1 *)((long)(local_10 - local_c) + -1 + param_1) = uVar1;
  }
  return;
}

