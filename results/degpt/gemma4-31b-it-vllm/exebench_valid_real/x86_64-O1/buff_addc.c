undefined1 * ensure_null_termination(undefined1 *current_ptr, int target_addr, undefined1 fill_value)
{
  // Calculate the distance between the target address and the current pointer
  int offset = target_addr - (int)current_ptr;

  // Check if the target address is ahead of the current pointer
  if (offset > 0) {
    // Handle the case where the target is exactly one byte ahead
    if (offset == 1) {
      *current_ptr = 0;           // Null-terminate current position
      return current_ptr + 1;     // Advance pointer to the target
    }
    
    // Handle cases where the target is more than one byte ahead
    *current_ptr = fill_value;       // Write the provided value to current position
    current_ptr[1] = 0;           // Null-terminate the following byte
    return current_ptr + 1;       // Advance pointer by one
  }
  
  // Return original pointer if target is at or behind current position
  return current_ptr;
}
