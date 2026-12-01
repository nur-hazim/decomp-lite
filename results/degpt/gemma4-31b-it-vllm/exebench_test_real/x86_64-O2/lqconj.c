undefined8 * xor_buffer_elements(undefined8 *src, undefined8 *dest)
{
  // Copy the first element from source to destination
  *dest = *src;

  // XOR the subsequent three elements with a constant value from memory
  dest[1] = src[1] ^ xor_key;
  dest[2] = src[2] ^ xor_key;
  dest[3] = src[3] ^ xor_key;

  // Return the pointer to the modified destination buffer
  return dest;
}
