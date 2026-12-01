\*
undefined1 [16] filter_strings_by_prefix(undefined8 *input_array, long array_size, char *search_prefix)
{
  undefined1 result_struct [16]; // Return structure to hold pointer and count
  void *matches_array = (void *)0x0; // Pointer for the resulting array
  long match_count = 0; // Counter for matching elements

  // Ensure the search string and array size are valid
  if (search_prefix != (char *)0x0 && array_size != 0) {
    size_t prefix_len = strlen(search_prefix); // Length of the search string
    undefined8 *array_end = input_array + array_size; // End pointer of the input array
    undefined8 *current_ptr = input_array; // Iterator pointer

    // First pass: Count occurrences of param_3 in the array
    do {
      if (*current_ptr != (undefined8 *)0x0 && strncmp((char *)*current_ptr, search_prefix, prefix_len) == 0) {
        match_count++;
      }
      current_ptr++;
    } while (current_ptr != array_end);

    // If matches were found, allocate memory for the results
    if (match_count != 0) {
      matches_array = malloc(match_count * 8); // Allocate space for lVar3 pointers
      if (matches_array != (void *)0x0) {
        long match_index = 0; // Index for the new array
        undefined8 *iterator_ptr = input_array; // Reset iterator to start of array
        
        // Second pass: Populate the allocated array with matching pointers
        do {
          if (*iterator_ptr != (undefined8 *)0x0 && strncmp((char *)*iterator_ptr, search_prefix, prefix_len) == 0) {
            *(char **)((long)matches_array + match_index * 8) = (char *)*iterator_ptr;
            match_index++;
          }
          iterator_ptr++;
        } while (iterator_ptr != array_end);
      }
    }
  }

  // Pack the result pointer and the match count into the return structure
  result_struct._0_8_ = matches_array;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_strings_by_prefix(undefined8 *input_array, long array_size, char *search_prefix)
{
  undefined1 result_struct [16];
  void *matches_array = (void *)0x0;
  long match_count = 0;

  if (search_prefix != (char *)0x0 && array_size != 0) {
    size_t prefix_len = strlen(search_prefix);
    undefined8 *array_end = input_array + array_size;
    undefined8 *current_ptr = input_array;

    do {
      if (*current_ptr != (undefined8 *)0x0 && strncmp((char *)*current_ptr, search_prefix, prefix_len) == 0) {
        match_count++;
      }
      current_ptr++;
    } while (current_ptr != array_end);

    if (match_count != 0) {
      matches_array = malloc(match_count * 8);
      if (matches_array != (void *)0x0) {
        long match_index = 0;
        undefined8 *iterator_ptr = input_array;
        do {
          if (*iterator_ptr != (undefined8 *)0x0 && strncmp((char *)*iterator_ptr, search_prefix, prefix_len) == 0) {
            *(char **)((long)matches_array + match_index * 8) = (char *)*iterator_ptr;
            match_index++;
          }
          iterator_ptr++;
        } while (iterator_ptr != array_end);
      }
    }
  }

  result_struct._0_8_ = matches_array;
  result_struct._8_8_ = match_count;
  return result_struct;
}
