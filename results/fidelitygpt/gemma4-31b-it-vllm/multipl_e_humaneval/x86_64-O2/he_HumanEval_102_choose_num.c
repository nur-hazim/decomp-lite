ulong get_aligned_value(long min_val, ulong max_val)
{
  if (min_val <= (long)max_val) {
    if ((max_val & 1) == 0) {
      return max_val;
    }
    if (min_val < (long)max_val) {
      return max_val - 1;
    }
  }
  return (ulong)-1; //fixed
}
