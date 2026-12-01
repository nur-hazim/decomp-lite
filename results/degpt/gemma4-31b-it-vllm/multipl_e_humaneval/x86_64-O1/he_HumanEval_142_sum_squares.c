long calculate_weighted_sum(long array_base, ulong array_length)
{
  ulong index;
  long current_value;
  long total_sum = 0; // Accumulator for the final sum

  // Iterate through the array of long integers
  for (index = 0; index < array_length; index++) {
    // Load the current element from the base address (param_1)
    current_value = *(long *)(array_base + index * 8);

    // Check if the current index is divisible by 3 using modular inverse arithmetic
    if (index == (index * 0xaaaaaaaaaaaaaaab & 0xfffffffffffffffe) + index / 3) {
      current_value = current_value * current_value; // Square the value if index is divisible by 3
    } 
    // Check if the current index is divisible by 4
    else if ((index & 3) == 0) {
      current_value = current_value * current_value * current_value; // Cube the value if index is divisible by 4
    }
    
    // Add the processed value to the total sum
    total_sum = total_sum + current_value;
  }
  return total_sum;
}
