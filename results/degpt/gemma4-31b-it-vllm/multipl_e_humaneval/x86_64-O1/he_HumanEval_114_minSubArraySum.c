long find_min_sum(long *array, ulong length)
{
  long min_element;
  long *current_ptr;

  min_element = 0;
  // Check if the array length is non-zero
  if (length != 0) {
    // Initialize min_val with the first element of the array
    min_element = *array;
    current_ptr = array + 1;

    // Iterate through the array starting from the second element
    while (current_ptr != array + length) {
      long current_val = *current_ptr;

      // If the previous element is negative, add it to the current value
      if (*(current_ptr - 1) < 1) {
        current_val += *(current_ptr - 1);
      }

      // Update min_val if the calculated current value is smaller
      if (current_val < min_element) {
        min_element = current_val;
      }
      current_ptr++;
    }
  }
  return min_element;
}
