uint * find_last_increase(uint *status_buffer, long *data_array, ulong array_length)
{
  long last_increasing_value = 0;
  bool is_increase_found = false;

  // Ensure there are at least two elements to compare
  if (array_length >= 2) {
    long previous_value = 0;
    bool is_first_element = false;
    long *array_end = data_array + array_length;

    // Iterate through the array to find the last increasing value
    while (data_array != array_end) {
      long current_value = *data_array;
      // If current element is greater than the previous, update max_val
      if (is_first_element && previous_value < current_value) {
        last_increasing_value = current_value;
        is_increase_found = true;
      }
      previous_value = current_value;
      is_first_element = true;
      data_array++;
    }
  }

  // Set status code: 0 if an increase was found, 2 otherwise
  status_buffer[0] = is_increase_found ? 0 : 2;
  // Store the found maximum value at the specified offset
  *(long *)(status_buffer + 2) = is_increase_found ? last_increasing_value : 0;
  
  // Zero out the remaining buffer from index 4 to 13
  for (int i = 4; i <= 0xd; i++) {
    status_buffer[i] = 0;
  }

  return status_buffer;
}
