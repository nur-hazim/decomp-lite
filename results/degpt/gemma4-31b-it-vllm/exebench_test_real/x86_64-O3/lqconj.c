undefined8 * xor_encrypt_buffer(undefined8 *src, undefined8 *dest)
{
  // Copy the first 8-byte block from source to destination
  *dest = *src;

  // XOR the subsequent three 8-byte blocks with a constant key
  dest[1] = src[1] ^ xor_key;
  dest[2] = src[2] ^ xor_key;
  dest[3] = src[3] ^ xor_key;

  // Return the pointer to the modified destination buffer
  return dest;
}
