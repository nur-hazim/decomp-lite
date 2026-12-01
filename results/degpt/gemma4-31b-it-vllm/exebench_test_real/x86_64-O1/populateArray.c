void memset_custom(undefined4 *dest, undefined4 value)
{
  // Calculate the end address (param_1 + 16 elements)
  undefined4 *end_ptr = dest + 0x10;

  // Iterate through the memory block until the end address is reached
  while (dest != end_ptr) {
    // Set the current element to param_2 and increment the pointer
    *dest++ = value;
  }
}
