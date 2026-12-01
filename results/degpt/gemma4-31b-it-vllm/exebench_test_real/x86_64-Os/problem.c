void process_data(undefined8 unused_param, undefined8 *input_buffer, undefined8 *output_buffer)
{
  // Copy the second element of param_2 to the first element of param_3
  *output_buffer = input_buffer[1];

  // XOR the first element of param_2 with a 64-bit constant formed by concatenating two 32-bit values
  // and store the result in the second element of param_3
  output_buffer[1] = *input_buffer ^ (CONCAT44(key_high, key_low));
}
