void initialize_array(undefined4 *data_buffer)
{
  undefined4 temp_value;
  int index;

  // Initialize the first 16 elements of the array to 0
  for (index = 0; index < 0x10; index++) {
    data_buffer[index] = 0;
    // Store a global value into a temporary variable
    temp_value = global_config_value;
  }

  // Assign the global value to specific indices in the array
  data_buffer[0] = global_config_value;
  data_buffer[5] = temp_value;
  data_buffer[10] = temp_value;
  data_buffer[0xf] = temp_value;
}
