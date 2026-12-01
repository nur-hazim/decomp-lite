void swap_and_xor(undefined8 *input_buffer, undefined8 *output_buffer)
{
  /* XOR the second element of param_1 with a concatenated 64-bit constant and store in param_2[0] */
  *output_buffer = input_buffer[1] ^ (CONCAT44(key_high, key_low));
  
  /* Copy the first element of param_1 to the second element of param_2 */
  output_buffer[1] = *input_buffer;
}
