void fill_buffer_with_constant(undefined8 *buffer)
{
  // Load a constant value from a specific memory address
  undefined8 constant_value = GLOBAL_CONSTANT;

  // Fill the first 7 elements of the provided buffer with the constant value
  for (int i = 0; i < 7; i++) {
    buffer[i] = constant_value;
  }
}
