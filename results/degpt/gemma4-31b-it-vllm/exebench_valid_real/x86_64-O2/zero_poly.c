/**
 * Clears the first 5 elements of the provided buffer.
 * 
 * @param param_1 Pointer to a buffer of undefined1 (bytes)
 */
void clear_buffer_prefix(undefined1 (*buffer) [16])
{
  // Iterate through the first 5 indices of the array
  for (int index = 0; index < 5; index++) {
    // Set each element to 0
    buffer[index] = 0;
  }
}
