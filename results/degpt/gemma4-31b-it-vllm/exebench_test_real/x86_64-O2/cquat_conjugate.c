void xor_buffer(ulong *dest_buffer, ulong *src_buffer)
{
  // XOR the first element of param_2 with a constant and store in param_1[0]
  *dest_buffer = *src_buffer ^ xor_mask;
  
  // XOR the second element of param_2 with a constant and store in param_1[1]
  dest_buffer[1] = src_buffer[1] ^ xor_mask;
  
  // XOR the third element of param_2 with a constant and store in param_1[2]
  dest_buffer[2] = src_buffer[2] ^ xor_mask;
  
  // Copy the fourth element of param_2 directly to param_1[3]
  dest_buffer[3] = src_buffer[3];
}
