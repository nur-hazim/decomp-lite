\*
undefined1 [16] filter_positive_elements(long param_1, ulong array_size)
{
  undefined1 result_struct [16];
  long positive_count = 0;
  void *filtered_array = NULL;

  // Count elements in the input array that are greater than zero
  for (ulong read_index = 0; read_index < array_size; read_index++) {
    if (*(long *)(input_array + read_index * 8) > 0) {
      positive_count++;
    }
  }

  if (positive_count > 0) {
    // Allocate memory for the filtered elements (count * 8 bytes)
    filtered_array = malloc(positive_count << 3);
    if (filtered_array) {
      long write_index = 0;
      // Copy only the positive elements into the newly allocated buffer
      for (ulong read_index = 0; read_index < array_size; read_index++) {
        if (*(long *)(input_array + read_index * 8) > 0) {
          *(undefined8 *)( (long)filtered_array + write_index * 8) = *(undefined8 *)(input_array + read_index * 8);
          write_index++;
        }
      }
    } else {
      // Reset count if memory allocation fails
      positive_count = 0;
    }
  }

  // Pack the pointer to the new array and the element count into the return structure
  result_struct._0_8_ = filtered_array;
  result_struct._8_8_ = positive_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_positive_elements(long input_array, ulong array_size)
{
  undefined1 result_struct [16];
  long positive_count = 0;
  void *filtered_array = NULL;

  for (ulong read_index = 0; read_index < array_size; read_index++) {
    if (*(long *)(input_array + read_index * 8) > 0) {
      positive_count++;
    }
  }

  if (positive_count > 0) {
    filtered_array = malloc(positive_count << 3);
    if (filtered_array) {
      long write_index = 0;
      for (ulong read_index = 0; read_index < array_size; read_index++) {
        if (*(long *)(input_array + read_index * 8) > 0) {
          *(undefined8 *)( (long)filtered_array + write_index * 8) = *(undefined8 *)(input_array + read_index * 8);
          write_index++;
        }
      }
    } else {
      positive_count = 0;
    }
  }

  result_struct._0_8_ = filtered_array;
  result_struct._8_8_ = positive_count;
  return result_struct;
}
