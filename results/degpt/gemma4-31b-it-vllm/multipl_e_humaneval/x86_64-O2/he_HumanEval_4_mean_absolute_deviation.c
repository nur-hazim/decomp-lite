void calculate_offset(long base_address, ulong index)
{
  // Check if the second parameter is non-zero
  if (index != 0) {
    // Calculate offset by multiplying param_2 by 8 and add to param_1
    base_address = base_address + index * 8;
  }
}
