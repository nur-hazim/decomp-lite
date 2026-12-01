void fill_buffer(undefined4 *buffer, undefined4 value)
{
  // Iterate through the first 16 elements of the provided array/buffer
  for (int i = 0; i < 16; i++) {
    // Assign the value of param_2 to each element in the array
    buffer[i] = value;
  }
}
