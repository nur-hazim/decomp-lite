bool add_element_to_buffer(long buffer_base, undefined4 value, int *buffer_state)
{
  // Check if the current count/index is within the allowed limit (20 elements)
  if (*buffer_state < 0x14) {
    // Calculate offset based on the second element of param_3 and store param_2 at that address
    *(undefined4 *)(buffer_base - 4 + (long)buffer_state[1] * 4) = value;
    return true; // Successfully added/updated element
  }
  return false; // Limit reached, operation failed
}
