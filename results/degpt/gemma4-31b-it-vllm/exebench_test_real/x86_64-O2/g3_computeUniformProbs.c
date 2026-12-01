void fill_array_with_global(undefined8 *dest_array)
{
  // Load the value from the global data address 0x00102000
  undefined8 fill_value = global_fill_value;

  // Fill the first 8 elements of the destination array with the loaded value
  for (int i = 0; i < 8; i++) {
    dest_array[i] = fill_value;
  }
}
