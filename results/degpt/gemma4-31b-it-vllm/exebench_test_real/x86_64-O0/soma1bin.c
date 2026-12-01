void reset_first_zero_element(long buffer, int buffer_size)
{
  // Iterate through the array/buffer up to param_2 elements
  for (int i = 0; i < buffer_size; i++) {
    // Calculate the address of the current 4-byte integer element
    int *current_element = (int *)(buffer + (long)i * 4);
    
    if (*current_element == 0) {
      // If element is 0, set it to 1 and exit the loop
      *current_element = 1;
      break;
    } else if (*current_element == 1) {
      // If element is 1, reset it to 0 and continue searching
      *current_element = 0;
    }
  }
}
