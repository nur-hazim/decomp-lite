undefined8 * encrypt_decrypt_buffer(undefined8 *input_buffer, undefined8 *output_buffer)
{
  // Load the encryption/obfuscation key from a global memory address
  ulong encryption_key = GLOBAL_XOR_KEY;
  
  // Copy the first element as-is (likely a header or length field)
  *output_buffer = *input_buffer;

  // XOR the subsequent three elements with the key to encrypt/decrypt the data
  output_buffer[1] = input_buffer[1] ^ encryption_key;
  output_buffer[2] = input_buffer[2] ^ encryption_key;
  output_buffer[3] = input_buffer[3] ^ encryption_key;
  
  // Return the pointer to the processed buffer
  return output_buffer;
}
