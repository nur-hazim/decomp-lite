void initialize_buffer(undefined8 *buffer)
{
  // Load a global constant/value from memory address 0x00102000
  undefined8 fill_value = GLOBAL_FILL_CONSTANT;

  // Initialize the first 7 elements of the provided array/buffer with the loaded value
  buffer[0] = fill_value;
  buffer[1] = fill_value;
  buffer[2] = fill_value;
  buffer[3] = fill_value;
  buffer[4] = fill_value;
  buffer[5] = fill_value;
  buffer[6] = fill_value;
}
