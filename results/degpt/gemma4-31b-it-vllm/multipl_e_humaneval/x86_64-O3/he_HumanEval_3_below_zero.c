undefined8 check_accumulator_negative(long *data_array, long array_size)
{
  // Return 0 if the limit/size parameter is 0
  if (array_size == 0) {
    return 0;
  }

  // Initialize accumulator with the first element of the array
  long accumulator = *data_array;
  
  // Loop as long as the accumulator remains non-negative
  for (long index = 0; -1 < accumulator; index++) {
    // Check if the current index has reached the specified limit
    if (++index == array_size) {
      return 0;
    }
    // Add the next element in the array to the accumulator
    accumulator += data_array[index];
  }

  // Return 1 if the loop terminated because the accumulator became negative
  return 1;
}
