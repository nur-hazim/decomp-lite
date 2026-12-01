undefined4 * find_and_copy_longest_string(undefined4 *result_struct, undefined8 *string_array, ulong array_size)
{
  char *longest_string = NULL;
  size_t max_length = 0;
  void *copied_string = NULL;
  undefined4 return_status = 0;

  // Check if the array of strings is not empty
  if (array_size != 0) {
    // Initialize longest string with the first element
    longest_string = (char *)*string_array;
    max_length = strlen(longest_string);

    // Iterate through the remaining strings to find the one with maximum length
    for (ulong index = 1; index < array_size; index++) {
      char *current_string = (char *)string_array[index];
      size_t current_length = strlen(current_string);
      if (current_length > max_length) {
        max_length = current_length;
        longest_string = current_string;
      }
    }

    // Allocate memory for the longest string including null terminator
    copied_string = malloc(max_length + 1);
    if (copied_string != NULL) {
      // Copy the longest string into the newly allocated buffer
      __memcpy_chk(copied_string, longest_string, max_length + 1, max_length + 1);
    }
    return_status = 4; // Success status code
  }

  // Populate the output structure (param_1) with results
  *result_struct = return_status;                                // Set status
  *(undefined8 *)(result_struct + 2) = 0;                 // Clear padding/reserved
  *(undefined8 *)(result_struct + 4) = 0;                 // Clear padding/reserved
  *(void **)(result_struct + 6) = copied_string;                 // Store pointer to the copied string
  *(ulong *)(result_struct + 8) = max_length;                // Store the length of the string
  *(undefined8 *)(result_struct + 10) = 0;                // Clear padding/reserved
  *(undefined8 *)(result_struct + 0xc) = 0;               // Clear padding/reserved

  return result_struct;
}
