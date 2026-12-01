undefined1 * terminate_or_pad_buffer(undefined1 *current_ptr, int target_addr, undefined1 fill_char)
{
  // Calculate the distance between the target address and the current pointer
  int distance = target_addr - (int)current_ptr;

  if (distance > 0) {
    if (distance == 1) {
      // If the distance is exactly 1, null-terminate the current position
      *current_ptr = 0;
    }
    else {
      // Otherwise, set current position to param_3 and null-terminate the next byte
      *current_ptr = fill_char;
      current_ptr[1] = 0;
    }
    // Advance the pointer by one byte
    return current_ptr + 1;
  }
  
  // Return original pointer if distance is zero or negative
  return current_ptr;
}
