void swap_and_xor(uint *input_buffer, uint *output_buffer)
{
  /* XOR the second element of param_1 with a constant and store in param_2[0] */
  *output_buffer = input_buffer[1] ^ XOR_MASK;

  /* Copy the first element of param_1 to param_2[1] */
  output_buffer[1] = *input_buffer;
}
