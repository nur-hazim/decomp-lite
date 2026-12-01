void initialize_array(undefined8 *dest_array)
{
  // Load a value from a global data address
  undefined8 fill_value = DEFAULT_VALUE;

  // Fill the first 8 elements of the destination array with the loaded value
  for (int index = 0; index < 8; index++) {
    dest_array[index] = fill_value;
  }
}
