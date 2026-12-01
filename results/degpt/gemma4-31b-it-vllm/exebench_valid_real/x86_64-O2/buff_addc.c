undefined1 * terminate_or_pad_string(undefined1 *current_ptr, int target_addr, undefined1 fill_char)
{
  // Check if the target value (param_2) is greater than the current pointer value
  if (target_addr > (int)current_ptr) {
    // If the difference is exactly 1, null-terminate the current position
    if (target_addr - (int)current_ptr == 1) {
      *current_ptr = 0;
    } else {
      // Otherwise, set current position to param_3 and null-terminate the next byte
      *current_ptr = fill_char;
      current_ptr[1] = 0;
    }
    // Return the pointer incremented by one
    return current_ptr + 1;
  }
  // Return original pointer if condition is not met
  return current_ptr;
}
