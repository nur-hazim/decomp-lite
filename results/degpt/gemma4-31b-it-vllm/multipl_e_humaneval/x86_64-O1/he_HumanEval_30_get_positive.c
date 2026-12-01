\*
undefined1 [16] filter_positive_elements(long *input_array, long array_length)
{
  undefined1 result_struct [16];
  void *filtered_array = NULL;
  long positive_count = 0;

  // Check if the input array length is non-zero
  if (array_length != 0) {
    long *array_end = input_array + array_length;
    
    // First pass: Count how many elements are greater than zero
    for (long *current_element = input_array; current_element != array_end; current_element++) {
      if (*current_element > 0) positive_count++;
    }

    // If positive elements were found, allocate memory for them
    if (positive_count > 0) {
      filtered_array = malloc(positive_count * 8); // Allocate space for 'count' number of 64-bit longs
      if (filtered_array != NULL) {
        long insert_index = 0;
        // Second pass: Copy positive elements into the newly allocated buffer
        for (long *current_element = input_array; current_element != array_end; current_element++) {
          if (*current_element > 0) {
            ((long *)filtered_array)[insert_index++] = *current_element;
          }
        }
      } else {
        // Reset count to 0 if memory allocation failed
        positive_count = 0;
      }
    }
  }

  // Pack the pointer to the new array and the element count into the return structure
  result_struct._0_8_ = filtered_array;
  result_struct._8_8_ = positive_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_positive_elements(long *input_array, long array_length)
{
  undefined1 result_struct [16];
  void *filtered_array = NULL;
  long positive_count = 0;

  if (array_length != 0) {
    long *array_end = input_array + array_length;
    for (long *current_element = input_array; current_element != array_end; current_element++) {
      if (*current_element > 0) positive_count++;
    }

    if (positive_count > 0) {
      filtered_array = malloc(positive_count * 8);
      if (filtered_array != NULL) {
        long insert_index = 0;
        for (long *current_element = input_array; current_element != array_end; current_element++) {
          if (*current_element > 0) {
            ((long *)filtered_array)[insert_index++] = *current_element;
          }
        }
      } else {
        positive_count = 0;
      }
    }
  }

  result_struct._0_8_ = filtered_array;
  result_struct._8_8_ = positive_count;
  return result_struct;
}
