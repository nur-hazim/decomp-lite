undefined8 * xor_buffer_elements(undefined8 *src_buffer, undefined8 *dest_buffer)
{
  // Copy the first element from source to destination
  *dest_buffer = *src_buffer;

  // XOR the subsequent three elements with a constant value from memory
  dest_buffer[1] = src_buffer[1] ^ xor_key;
  dest_buffer[2] = src_buffer[2] ^ xor_key;
  dest_buffer[3] = src_buffer[3] ^ xor_key;

  // Return the pointer to the modified destination buffer
  return dest_buffer;
}
