undefined8 update_global_state(uint input_value, uint *output_buffer)
{
  // Store the input value in the first element of the array
  output_buffer[0] = input_value;

  // XOR the input value with the global state and store in the second element
  output_buffer[1] = input_value ^ global_state;

  // Update the global state with the current input value for the next call
  global_state = input_value;

  return 0;
}
