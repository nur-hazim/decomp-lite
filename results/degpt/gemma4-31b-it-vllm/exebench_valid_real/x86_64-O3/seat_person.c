undefined8 find_and_set_first_zero(int *data_ptr)
{
  // Define the boundary of the array (0x60 elements from the start)
  int *array_end = data_ptr + 0x60;

  // Iterate through the array in chunks of 6
  while (data_ptr < array_end) {
    // Scan the current block of 6 integers
    for (int index = 0; index < 6; index++) {
      // Check if the current element is zero
      if (data_ptr[index] == 0) {
        // Set the first found zero to 1 and return success
        data_ptr[index] = 1;
        return 1;
      }
    }
    // Move to the next block of 6 integers
    data_ptr += 6;
  }
  // Return failure if no zero was found in the entire range
  return 0;
}
