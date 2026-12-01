bool add_element(long base_address, undefined4 value, int *context_ptr)
{
  // Check if the current count/index is within the allowed limit (20 elements)
  if (*context_ptr < 0x14) {
    // Calculate target address using base pointer (param_1) and index (param_3[1])
    // and store the value (param_2) at that location
    *(undefined4 *)((long)context_ptr[1] * 4 - 4 + base_address) = value;
    return true; // Successfully added/updated element
  }
  return false; // Limit reached, operation failed
}
