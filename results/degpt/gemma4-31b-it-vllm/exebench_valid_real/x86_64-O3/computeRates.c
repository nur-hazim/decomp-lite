void swap_and_xor(ulong *input_buffer, ulong *output_buffer)
{
  /* XOR the second element of param_1 with a constant and store it in the first element of param_2 */
  *output_buffer = input_buffer[1] ^ XOR_MASK;

  /* Copy the first element of param_1 to the second element of param_2 */
  output_buffer[1] = *input_buffer;
}
