
void FUN_0010116e(long param_1)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 local_14;
  
  do {
    bVar2 = true;
    for (local_14 = 1; local_14 < 3; local_14 = local_14 + 1) {
      if (*(int *)(param_1 + (long)local_14 * 4) < *(int *)(param_1 + (long)local_14 * 4 + -4)) {
        uVar1 = *(undefined4 *)(param_1 + (long)local_14 * 4);
        *(undefined4 *)(param_1 + (long)local_14 * 4) =
             *(undefined4 *)(param_1 + (long)local_14 * 4 + -4);
        *(undefined4 *)((long)local_14 * 4 + -4 + param_1) = uVar1;
        bVar2 = false;
      }
    }
  } while (!bVar2);
  return;
}

