undefined4 * xor_buffer_elements(undefined4 *src_buffer, undefined4 *dest_buffer)
{
  // Copy the first element directly from source to destination
  *dest_buffer = *src_buffer;

  // XOR the subsequent three elements with a constant key (DAT_00102000)
  dest_buffer[1] = src_buffer[1] ^ xor_key;
  dest_buffer[2] = src_buffer[2] ^ xor_key;
  dest_buffer[3] = src_buffer[3] ^ xor_key;

  // Return the pointer to the modified destination buffer
  return dest_buffer;
}
