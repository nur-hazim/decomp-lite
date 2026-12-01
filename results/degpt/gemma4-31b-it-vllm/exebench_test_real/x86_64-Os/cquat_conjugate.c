void xor_buffer(undefined8 *dest_buffer, undefined8 *src_buffer)
{
  // Load the XOR key from a global memory address
  undefined8 xor_key = GLOBAL_XOR_KEY;

  // XOR the first three 64-bit elements of param_2 with the key and store in param_1
  *dest_buffer = *src_buffer ^ xor_key;
  dest_buffer[1] = src_buffer[1] ^ xor_key;
  dest_buffer[2] = src_buffer[2] ^ xor_key;
  
  // Copy the fourth 64-bit element without modification
  dest_buffer[3] = src_buffer[3];
}
