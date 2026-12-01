uint is_even_above_seven(long value)
{
  // Check if the input value is greater than 7
  if (value > 7) {
    // Return the inverse of the least significant bit (1 if even, 0 if odd)
    return ~(uint)value & 1;
  }
  // Return 0 for values 7 and below
  return 0;
}
