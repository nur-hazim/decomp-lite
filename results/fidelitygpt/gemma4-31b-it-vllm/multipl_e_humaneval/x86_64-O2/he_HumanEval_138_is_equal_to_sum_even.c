uint is_odd_and_ge_8(long value)
{
  if (value < 8) {
    return 0;
  }
  return (uint)(~value & 1);
} //fixed
