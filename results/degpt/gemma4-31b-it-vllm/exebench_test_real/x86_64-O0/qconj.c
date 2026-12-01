undefined4 * xor_encrypt_array(undefined4 *src, undefined4 *dest)
{
  // Copy the first element from source to destination
  *dest = *src;

  // Iterate through the remaining 3 elements (indices 1 to 3)
  for (int i = 1; i < 4; i++) {
    // XOR each element with a constant value from memory and store in destination
    dest[i] = src[i] ^ xor_key;
  }

  // Return the pointer to the modified destination array
  return dest;
}
