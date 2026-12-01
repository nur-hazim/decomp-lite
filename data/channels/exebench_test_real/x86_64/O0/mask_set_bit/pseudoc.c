
void FUN_0010116e(ulong *param_1,byte param_2,int param_3)

{
  if (param_3 == 0) {
    *param_1 = *param_1 & ~(1L << (param_2 & 0x3f));
  }
  else {
    *param_1 = 1L << (param_2 & 0x3f) | *param_1;
  }
  return;
}

