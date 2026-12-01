long find_max(long *array, long length)
{
  long max_val = 0; // Variable to store the maximum value found
  long *current_ptr;   // Pointer for iterating through the array

  // Check if the array length is non-zero
  if (length != 0) {
    max_val = *array; // Initialize max value with the first element
    
    // If there is more than one element, iterate through the rest
    if (length != 1) {
      current_ptr = array + 1; // Start from the second element
      
      // Loop until the end of the array is reached
      while (current_ptr < array + length) {
        // Update max value if current element is larger
        if (max_val < *current_ptr) {
          max_val = *current_ptr;
        }
        current_ptr++; // Move to the next element
      }
    }
  }
  return max_val; // Return the maximum value found (or 0 if array was empty)
}
