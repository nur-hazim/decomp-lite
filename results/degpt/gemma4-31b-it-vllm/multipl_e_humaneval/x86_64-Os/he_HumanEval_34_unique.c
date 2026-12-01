get_unique_elements(undefined8 input_array, long array_size)
{
  undefined8 *sorted_buffer;
  undefined8 *unique_buffer = (undefined8 *)0x0;
  long unique_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate temporary buffer to hold a copy of the input array
    sorted_buffer = malloc(array_size * 8);
    if (sorted_buffer != (undefined8 *)0x0) {
      // Copy input data into the temporary buffer
      __memcpy_chk(sorted_buffer, input_array, array_size * 8, array_size * 8);
      
      // Sort the array using Insertion Sort algorithm
      for (long i = 1; i < array_size; i++) {
        undefined8 key = sorted_buffer[i];
        long j = i - 1;
        while (j >= 0 && sorted_buffer[j] > key) {
          sorted_buffer[j + 1] = sorted_buffer[j];
          j--;
        }
        sorted_buffer[j + 1] = key;
      }

      // Count unique elements in the sorted array
      unique_count = 1;
      for (long i = 1; i < array_size; i++) {
        if (sorted_buffer[i] != sorted_buffer[i - 1]) unique_count++;
      }

      // Allocate memory for the array of unique elements
      unique_buffer = malloc(unique_count * 8);
      if (unique_buffer != (undefined8 *)0x0) {
        long k = 0;
        unique_buffer[k++] = sorted_buffer[0];
        // Extract unique elements into the new buffer
        for (long i = 1; i < array_size; i++) {
          if (sorted_buffer[i] != sorted_buffer[i - 1]) {
            unique_buffer[k++] = sorted_buffer[i];
          }
        }
      }
      // Free the temporary sorted buffer
      free(sorted_buffer);
    }
  }

  // Pack the pointer to unique elements and the count into the return structure
  result_struct._0_8_ = unique_buffer;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
