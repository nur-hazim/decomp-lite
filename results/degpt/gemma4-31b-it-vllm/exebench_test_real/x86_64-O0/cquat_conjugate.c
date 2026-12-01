void xor_buffer_elements(ulong *dest_buffer, ulong *src_buffer)
{
  // XOR the first three elements of param_2 with a constant and store in param_1
  for (int i = 0; i < 3; i++) {
    dest_buffer[i] = src_buffer[i] ^ xor_key;
  }
  // Copy the fourth element from param_2 to param_1 without modification
  dest_buffer[3] = src_buffer[3];
}
