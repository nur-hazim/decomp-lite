undefined4 *
find_and_copy_longest_string(undefined4 *out_struct, undefined8 *string_array, long array_size, undefined8 unused_param_4,
            undefined8 unused_param_5)
{
  char *longest_str = NULL;
  size_t max_length = 0;
  void *copied_str = NULL;

  // Check if the array of strings is not empty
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

    // Allocate memory for a copy of the longest string (including null terminator)
    copied_str = malloc(max_length + 1);
    if (copied_str != NULL) {
      __memcpy_chk(copied_str, longest_str, max_length + 1, max_length + 1);
    }
    // Set status/type indicator to 4
    *out_struct = 4;
  } else {
    // Set status/type indicator to 0 if no strings were provided
    *out_struct = 0;
  }

  // Initialize and populate the output structure (param_1)
  *(undefined8 *)(out_struct + 2) = 0;
  *(undefined8 *)(out_struct + 4) = 0;
  *(undefined8 *)(out_struct + 6) = copied_str;    // Store pointer to the copied string
  *(ulong *)(out_struct + 8) = max_length;       // Store the length of the string
  *(undefined8 *)(out_struct + 10) = 0;
  *(undefined8 *)(out_struct + 0xc) = 0;

  return out_struct;
}
