long find_max(long *array, long size)
{
  long max_val = 0; // Variable to store the maximum value found
  long *current_ptr;

  // Check if the array size is valid and greater than 1
  if (size != 0 && size != 1) {
    max_val = *array;           // Initialize max with the first element
    current_ptr = array + 1;       // Start pointer at the second element
    long *end_ptr = array + size; // Pointer to the end of the array

    // Handle alignment or odd number of elements before entering the loop
    if (((int)end_ptr - (int)current_ptr & 8U) != 0) {
      if (max_val < *current_ptr) {
        max_val = *current_ptr;
      }
      current_ptr = array + 2;
      if (current_ptr == end_ptr) {
        return max_val;
      }
    }

    // Loop through the array in steps of 2 to find the maximum value
    do {
      if (max_val < *current_ptr) {
        max_val = *current_ptr;
      }
      if (max_val < current_ptr[1]) {
        max_val = current_ptr[1];
      }
      current_ptr += 2;
    } while (current_ptr != end_ptr);
  }
  return max_val; // Return the maximum value found in the array
}
