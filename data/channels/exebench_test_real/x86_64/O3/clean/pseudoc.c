
void FUN_00101120(void *param_1,uint param_2)

{
  if (0 < (int)param_2) {
    memset(param_1,0,(ulong)param_2 * 8);
    return;
  }
  return;
}

