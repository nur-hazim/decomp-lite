undefined8 update_state_and_store(uint input_value, uint *output_buffer)
{
  // Store the input value in the first element of the output array
  output_buffer[0] = input_value;

  // XOR the input value with a global state variable and store in the second element
  output_buffer[1] = global_state ^ input_value;

  // Update the global state variable with the current input value
  global_state = input_value;

  return 0;
}
