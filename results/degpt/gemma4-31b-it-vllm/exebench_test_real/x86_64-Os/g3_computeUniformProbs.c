void populate_array(long array_ptr)
{
  long i;
  // Load a global value/address from memory
  undefined8 global_value = g_base_value;

  // Loop 7 times to populate an array
  for (i = 0; i != 7; i++) {
    // Store the global value into the array at param_1, offset by 8 bytes per element
    *(undefined8 *)(array_ptr + i * 8) = global_value;
  }
}
