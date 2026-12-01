
void FUN_001010f9(long param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  for (local_14 = param_2; local_14 < 9; local_14 = local_14 + 1) {
    iVar1 = *(int *)(param_1 + ((long)local_14 + 1) * 4);
    local_10 = local_14;
    while ((param_2 < local_10 && (iVar1 < *(int *)(param_1 + (long)local_10 * 4)))) {
      *(undefined4 *)(param_1 + ((long)local_10 + 1) * 4) =
           *(undefined4 *)(param_1 + (long)local_10 * 4);
      *(int *)((long)local_10 * 4 + param_1) = iVar1;
      local_10 = local_10 + -1;
    }
    *(int *)(((long)local_10 + 1) * 4 + param_1) = iVar1;
  }
  return;
}

