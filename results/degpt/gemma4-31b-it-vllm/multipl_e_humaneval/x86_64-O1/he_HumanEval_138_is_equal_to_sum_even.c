uint is_even_if_greater_than_seven(long input_value)
{
  // Check if the input value is greater than 7
  if (input_value > 7) {
    // Return the inverse of the least significant bit (1 if even, 0 if odd)
    return ~(uint)input_value & 1;
  }
  // Return 0 if the input is 7 or less
  return 0;
}
