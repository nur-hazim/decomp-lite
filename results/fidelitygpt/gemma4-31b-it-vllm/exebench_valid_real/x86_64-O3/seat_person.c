int check_and_set_flag(int *flags)
{
  int *end_flags = flags + 0x60;
  
  while (flags < end_flags) {
    if (flags[0] == 0) {
      flags[0] = 1;
      return 1;
    }
    if (flags[1] == 0) {
      flags[1] = 1;
      return 1;
    }
    if (flags[2] == 0) {
      flags[2] = 1;
      return 1;
    }
    if (flags[3] == 0) {
      flags[3] = 1;
      return 1;
    }
    if (flags[4] == 0) {
      flags[4] = 1;
      return 1;
    }
    if (flags[5] == 0) {
      flags[5] = 1;
      return 1;
    }
    flags += 6;
  }
  return 0;
} //fixed
