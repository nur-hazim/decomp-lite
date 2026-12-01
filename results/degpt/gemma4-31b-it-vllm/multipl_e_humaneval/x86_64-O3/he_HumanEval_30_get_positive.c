\*
undefined1 [16] filter_positive_elements(long *input_array, long array_length)
{
  long *array_end = input_array + array_length; // Calculate the end address of the input array
  long positive_count = 0;                // Counter for positive elements
  void *filtered_array = NULL;              // Pointer for the dynamically allocated array
  undefined1 result_struct[16];            // Return structure to hold pointer and count

  // Return empty result if input length is zero
  if (array_length == 0) {
    return (undefined1 [16]){0};
  }

  // First pass: Count how many elements are greater than zero
  for (long *current_element = input_array; current_element != array_end; current_element++) {
    if (*current_element > 0) positive_count++;
  }

  // Allocate memory to store only the positive elements
  if (positive_count != 0) {
    filtered_array = malloc(positive_count * 8); // Allocate space for 'count' number of 64-bit longs
    if (filtered_array == NULL) positive_count = 0; // Handle allocation failure
  }

  // Second pass: Copy positive elements into the newly allocated memory
  if (filtered_array != NULL) {
    long index = 0;
    for (long *current_element = input_array; current_element != array_end; current_element++) {
      if (*current_element > 0) {
        ((long *)filtered_array)[index++] = *current_element;
      }
    }
  }

  // Pack the resulting pointer and the element count into the return array
  result_struct._0_8_ = filtered_array;   // Store pointer in the first 8 bytes
  result_struct._8_8_ = positive_count; // Store count in the next 8 bytes
  return result_struct;
}
*\ 
 

undefined1 [16] filter_positive_elements(long *input_array, long array_length)
{
  long *array_end = input_array + array_length;
  long positive_count = 0;
  void *filtered_array = NULL;
  undefined1 result_struct[16];

  if (array_length == 0) {
    return (undefined1 [16]){0};
  }

  for (long *current_element = input_array; current_element != array_end; current_element++) {
    if (*current_element > 0) positive_count++;
  }

  if (positive_count != 0) {
    filtered_array = malloc(positive_count * 8);
    if (filtered_array == NULL) positive_count = 0;
  }

  if (filtered_array != NULL) {
    long index = 0;
    for (long *current_element = input_array; current_element != array_end; current_element++) {
      if (*current_element > 0) {
        ((long *)filtered_array)[index++] = *current_element;
      }
    }
  }

  result_struct._0_8_ = filtered_array;
  result_struct._8_8_ = positive_count;
  return result_struct;
}
