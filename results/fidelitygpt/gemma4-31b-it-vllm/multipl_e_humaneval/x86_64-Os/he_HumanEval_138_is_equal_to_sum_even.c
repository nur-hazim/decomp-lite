uint check_parity(long value)
{
  if (value > 7) {
    return ~(uint)value & 1;
  }
  return 0;
} //fixed
