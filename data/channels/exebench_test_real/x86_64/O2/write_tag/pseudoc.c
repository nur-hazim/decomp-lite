
void FUN_00101100(long *param_1,byte param_2)

{
  *param_1 = (ulong)param_2 * 0x101010101010101;
  *(short *)(param_1 + 1) = (short)((ulong)param_2 * 0x101010101010101);
  return;
}

