undefined4 * xor_buffer(undefined4 *src, undefined4 *dest)
{
  // Load a global key or constant from memory
  uint key = GLOBAL_KEY;

  // Copy the first element as-is
  *dest = *src;

  // XOR the remaining three elements with the key
  dest[1] = src[1] ^ key;
  dest[2] = src[2] ^ key;
  dest[3] = src[3] ^ key;

  // Return the pointer to the modified destination buffer
  return dest;
}
