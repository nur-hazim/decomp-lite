
ulong FUN_00101100(long param_1,ulong param_2)

{
  if (param_1 <= (long)param_2) {
    if ((param_2 & 1) == 0) {
      return param_2;
    }
    if (param_1 < (long)param_2) {
      return param_2 - 1;
    }
  }
  return 0xffffffffffffffff;
}

