void fill_buffer_with_constant(long buffer_ptr)
{
  long i;
  // Load a 64-bit value from a global data address
  undefined8 constant_value = GLOBAL_CONSTANT;

  // Loop 7 times to populate an array/buffer
  for (i = 0; i != 7; i++) {
    // Store the global value into the memory address at (param_1 + offset)
    // Offset is calculated as index * 8 bytes (size of undefined8)
    *(undefined8 *)(buffer_ptr + i * 8) = constant_value;
  }
}
