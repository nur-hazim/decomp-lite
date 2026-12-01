
void FUN_001010f9(long param_1)

{
  undefined1 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  for (local_10 = 0; *(char *)(param_1 + local_10) != '\0'; local_10 = local_10 + 1) {
  }
  for (local_14 = 0; local_10 = local_10 + -1, local_14 < local_10; local_14 = local_14 + 1) {
    uVar1 = *(undefined1 *)(param_1 + local_14);
    *(undefined1 *)(param_1 + local_14) = *(undefined1 *)(param_1 + local_10);
    *(undefined1 *)(param_1 + local_10) = uVar1;
  }
  return;
}

