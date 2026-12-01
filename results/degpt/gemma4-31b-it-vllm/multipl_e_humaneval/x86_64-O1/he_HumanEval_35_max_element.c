long find_max(long *array, ulong length)
{
  long max_val = 0; // Initialize max value to 0
  
  // Check if the array length is non-zero
  if (length != 0) {
    max_val = *array; // Assume the first element is the maximum
    
    // Iterate through the rest of the array
    for (ulong index = 1; index < length; index++) {
      // Update max value if a larger element is found
      if (max_val < array[index]) {
        max_val = array[index];
      }
    }
  }
  
  return max_val; // Return the maximum value found
}
