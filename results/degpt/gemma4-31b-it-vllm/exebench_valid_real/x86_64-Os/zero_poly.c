void clear_array(undefined4 *data_buffer)
{
  // Iterate through the first 20 elements of the array
  for (int i = 0; i < 0x14; i++) {
    // Initialize each element to zero
    data_buffer[i] = 0;
  }
}
