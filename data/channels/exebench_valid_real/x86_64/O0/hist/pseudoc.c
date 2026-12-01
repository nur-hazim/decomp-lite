
void FUN_001010f9(long param_1,long param_2,byte param_3)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  for (local_18 = 0; local_18 < 0x200; local_18 = local_18 + 1) {
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      piVar1 = (int *)(param_1 +
                      (long)(int)(local_18 +
                                  (*(int *)(param_2 + (long)(local_14 + local_18 * 4) * 4) >>
                                   (param_3 & 0x1f) & 3U) * 0x200 + 1) * 4);
      *piVar1 = *piVar1 + 1;
    }
  }
  return;
}

