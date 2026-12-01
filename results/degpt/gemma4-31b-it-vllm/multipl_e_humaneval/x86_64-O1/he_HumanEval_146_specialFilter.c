long count_odd_reduced_elements(ulong *data_array, long array_length)
{
  long odd_count = 0; // Accumulator for the count
  ulong *end_ptr = data_array + array_length; // Calculate end pointer based on length

  // Iterate through the array until the end pointer is reached
  while (data_array != end_ptr) {
    ulong current_val = *data_array++; // Get current element and increment pointer
    
    // Check if value is greater than 10 and is odd
    if ((long)current_val > 10 && (current_val & 1)) {
      // Reduce the number to its last two digits (range 0-99)
      while ((long)current_val > 99) {
        current_val /= 10;
      }
      // Increment count if the resulting two-digit number is odd
      odd_count += (current_val & 1);
    }
  }
  return odd_count; // Return total count
}
