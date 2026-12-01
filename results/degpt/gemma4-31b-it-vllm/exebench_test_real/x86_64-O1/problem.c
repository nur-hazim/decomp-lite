void swap_and_xor_values(undefined8 unused_param, ulong *input_buffer, ulong *output_buffer)
{
  /* Copy the second element of param_2 to the first element of param_3 */
  *output_buffer = input_buffer[1];

  /* XOR the first element of param_2 with a constant and store it in the second element of param_3 */
  output_buffer[1] = *input_buffer ^ XOR_KEY;
}
