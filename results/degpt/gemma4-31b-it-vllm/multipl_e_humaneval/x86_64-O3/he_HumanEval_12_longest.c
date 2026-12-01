undefined4 *
find_longest_string(undefined4 *result_struct, undefined8 *string_array, long array_size, undefined8 unused_param1,
            undefined8 unused_param2)
{
  char *longest_str = NULL;
  size_t max_length = 0;
  void *allocated_str = NULL;

  // Check if the array of strings (param_2) has elements
  if (array_size != 0) {
    // Initialize longest string with the first element
    longest_str = (char *)*string_array;
    max_length = strlen(longest_str);

    // Iterate through the remaining strings to find the longest one
    for (long index = 1; index < array_size; index++) {
      char *current_str = (char *)string_array[index];
      size_t current_length = strlen(current_str);
      if (current_length > max_length) {
        max_length = current_length;
        longest_str = current_str;
      }
    }

    // Allocate memory for a copy of the longest string (+1 for null terminator)
    allocated_str = malloc(max_length + 1);
    if (allocated_str != NULL) {
      __memcpy_chk(allocated_str, longest_str, max_length + 1, max_length + 1);
    }
    result_struct[0] = 4; // Set status/type indicator to 4
  } else {
    result_struct[0] = 0; // Set status/type indicator to 0 if no strings provided
  }

  // Populate the output structure (param_1) with results
  result_struct[2] = 0;
  result_struct[4] = 0;
  result_struct[6] = allocated_str;               // Store pointer to the allocated longest string
  *(ulong *)(result_struct + 8) = max_length; // Store the length of the longest string
  result_struct[10] = 0;
  result_struct[12] = 0;

  return result_struct;
}
