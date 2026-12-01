void update_flags(int count, int *data, uint flag_mask, uint *flags)
{
  for (int i = 0; i < count; i++) {
    if (data[i] != 0) {
      flags[i] |= flag_mask;
    }
  }
} //fixed
