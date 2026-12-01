
void FUN_001010f9(long param_1,long param_2)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  for (local_18 = 0; *(char *)(param_1 + local_18) != '\0'; local_18 = local_18 + 1) {
    bVar1 = false;
    for (local_14 = 0; *(char *)(param_2 + local_14) != '\0'; local_14 = local_14 + 1) {
      if (*(char *)(param_1 + local_18) == *(char *)(param_2 + local_14)) {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      *(undefined1 *)(local_10 + param_1) = *(undefined1 *)(local_18 + param_1);
      local_10 = local_10 + 1;
    }
  }
  *(undefined1 *)(param_1 + local_10) = 0;
  return;
}

