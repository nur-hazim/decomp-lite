void adjust_values(long data_buffer)
{
  // Cast the input parameter to an integer pointer
  int *int_array = (int *)data_buffer;

  // Iterate through the array starting from index 1 up to index 2
  for (int index = 1; index < 3; index++) {
    // Check if the value is within the range [0x2c, 0x6b]
    if (int_array[index] >= 0x2c && int_array[index] <= 0x6b) {
      // Add 0x40 to the value
      int_array[index] += 0x40;
    } 
    // Check if the value is within the range (0x6b, 0x80)
    else if (int_array[index] > 0x6b && int_array[index] < 0x80) {
      // Add 0x80 to the value
      int_array[index] += 0x80;
    }
  }
}
