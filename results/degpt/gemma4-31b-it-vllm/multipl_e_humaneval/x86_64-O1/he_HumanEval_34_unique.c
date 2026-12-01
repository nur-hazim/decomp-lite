get_unique_elements(undefined8 input_array, ulong array_size)
{
  long *temp_buffer;
  long *unique_array = (long *)0x0;
  long unique_count_out = 0;
  undefined1 result_struct [16];

  // Check if input size is zero
  if (array_size == 0) goto LAB_00101179;

  // Allocate temporary buffer to hold a copy of the input array
  temp_buffer = malloc(array_size * 8);
  if (temp_buffer == (long *)0x0) goto LAB_00101179;

  // Copy input data into the temporary buffer
  __memcpy_chk(temp_buffer, input_array, array_size * 8, array_size * 8);

  if (array_size < 2) {
    // Handle single-element case: allocate and copy the only element
    unique_array = malloc(8);
    if (unique_array != (long *)0x0) {
      *unique_array = *temp_buffer;
      unique_count_out = 1;
    }
  } else {
    // Sort the array using Insertion Sort
    for (long i = 0; i < (long)array_size - 1; i++) {
      long val = temp_buffer[i + 1];
      long j = i;
      while (j >= 0 && temp_buffer[j] > val) {
        temp_buffer[j + 1] = temp_buffer[j];
        j--;
      }
      temp_buffer[j + 1] = val;
    }

    // Count unique elements in the sorted array
    long unique_count = 1;
    for (long i = 0; i < (long)array_size - 1; i++) {
      if (temp_buffer[i + 1] != temp_buffer[i]) unique_count++;
    }

    // Allocate memory for the unique elements array
    unique_array = malloc(unique_count * 8);
    if (unique_array == (long *)0x0) {
      free(temp_buffer);
      goto LAB_00101179;
    }

    // Populate the new array with unique values (deduplication)
    *unique_array = *temp_buffer;
    long idx = 1;
    for (long i = 0; i < (long)array_size - 1; i++) {
      if (temp_buffer[i + 1] != temp_buffer[i]) {
        unique_array[idx++] = temp_buffer[i + 1];
      }
    }
    unique_count_out = unique_count;
  }

  // Clean up temporary buffer
  free(temp_buffer);

LAB_00101179:
  // Return a structure containing the pointer to the unique array and the count
  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count_out;
  return result_struct;
}
