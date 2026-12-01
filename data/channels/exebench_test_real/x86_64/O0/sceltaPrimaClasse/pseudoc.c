
int FUN_0010116e(long param_1,uint param_2)

{
  ulong local_10;
  
  local_10 = 0;
  do {
    if (*(int *)(param_1 + local_10 * 4) == 0) {
      *(undefined4 *)(param_1 + local_10 * 4) = 1;
      return (int)local_10 + 1;
    }
    local_10 = local_10 + 1;
  } while (local_10 < param_2);
  return 0;
}

