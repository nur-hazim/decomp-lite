long calculate_processed_sum(long data_array, ulong array_length)
{
  long total_sum = 0; // Accumulator for the final sum
  
  // Iterate through the array of long integers
  for (ulong index = 0; index < array_length; index++) {
    // Dereference the pointer to get the current element (offset by 8 bytes per element)
    long current_value = *(long *)(data_array + index * 8);
    
    if (index < 0x5555555555555556) {
      // Square the value if the index is below the threshold
      current_value = current_value * current_value;
    } else if ((index & 3) == 0) {
      // Cube the value if the index is above threshold and divisible by 4
      current_value = current_value * current_value * current_value;
    }
    
    // Add the processed value to the total sum
    total_sum += current_value;
  }
  
  return total_sum; // Return the calculated sum
}
