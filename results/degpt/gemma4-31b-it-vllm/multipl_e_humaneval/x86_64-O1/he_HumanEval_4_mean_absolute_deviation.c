void advance_pointer(long current_ptr, long element_count)
{
  // Check if the multiplier/count is non-zero
  if (element_count != 0) {
    // Calculate the target address/value by adding param_2 * 8 bytes to param_1
    long target_ptr = current_ptr + element_count * 8;
    
    // Increment param_1 by 8 bytes iteratively until it reaches the target value
    while (current_ptr != target_ptr) {
      current_ptr += 8;
    }
  }
}
