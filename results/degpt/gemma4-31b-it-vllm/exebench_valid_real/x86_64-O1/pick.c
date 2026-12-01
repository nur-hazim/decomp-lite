void increment_counter(int *major_counter, int *minor_counter)
{
  // Increment the second parameter and check if it exceeds the threshold (767)
  if (++(*minor_counter) > 0x2ff) {
    *major_counter += 1; // Increment the first parameter (carry over)
    *minor_counter = 0;   // Reset the second parameter
  }
  
  // Check if the first parameter exceeds its maximum limit (179)
  if (*major_counter > 0xb3) {
    *major_counter = 0; // Reset the first parameter to wrap around
  }
}
