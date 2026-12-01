undefined8 * xor_buffer_copy(undefined8 *src, undefined8 *dest)
{
  // Copy the first 8 bytes from source to destination
  *dest = *src;

  // XOR the second 8 bytes of source with a constant and store in destination
  dest[1] = src[1] ^ xor_key;

  // Return pointer to the modified destination buffer
  return dest;
}
