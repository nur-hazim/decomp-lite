long * find_and_copy_longest_string(long *result_struct, undefined8 *string_array, ulong array_size)
{
  // Return immediately if the input array is empty
  if (array_size == 0) {
    return result_struct;
  }

  // Initialize tracking for the longest string found in the array
  char *longest_str = (char *)string_array[0];
  size_t max_len = strlen(longest_str);

  // Iterate through the array to find the string with the maximum length
  for (ulong i = 1; i < array_size; i++) {
    size_t current_len = strlen((char *)string_array[i]);
    if (current_len > max_len) {
      longest_str = (char *)string_array[i];
      max_len = current_len;
    }
  }

  // Allocate memory to store a copy of the longest string (including null terminator)
  void *dest = malloc(max_len + 1);
  if (dest != NULL) {
    memcpy(dest, longest_str, max_len + 1);
  }

  // Store the pointer to the copied string and its length in the output structure
  result_struct[3] = (long)dest;
  result_struct[4] = max_len;

  return result_struct;
}
