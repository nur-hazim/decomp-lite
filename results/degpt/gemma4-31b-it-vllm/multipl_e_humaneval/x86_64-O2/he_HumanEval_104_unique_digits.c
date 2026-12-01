\*
undefined1 [16] filter_and_sort_odd_digit_numbers(ulong *input_array, long array_size)
{
  long *temp_buffer;
  ulong valid_count = 0;
  void *result_buffer = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate temporary buffer to store filtered values
    if ((temp_buffer = malloc(array_size * 8)) != (long *)0x0) {
      ulong *end = input_array + array_size;
      
      // Filter loop: iterate through input array
      while (input_array != end) {
        ulong val = *input_array++;
        if (val != 0) {
          ulong temp = val;
          bool valid = true;
          
          // Validation: Check if all digits of the number are odd
          if (temp > 0) {
            while (temp > 9) {
              if ((temp & 1) == 0) { valid = false; break; } // Even digit found
              temp /= 10;
            }
            if (valid && (temp & 1) == 0) valid = false; // Check final digit
          }
          
          // Store value if it passed the odd-digit validation
          if (valid) {
            temp_buffer[valid_count++] = val;
          }
        }
      }

      // If at least two valid elements were found, sort them
      if (valid_count >= 2) {
        // Insertion Sort implementation
        for (long i = 1; i < valid_count; i++) {
          long key = temp_buffer[i];
          long j = i - 1;
          while (j >= 0 && temp_buffer[j] > key) {
            temp_buffer[j + 1] = temp_buffer[j];
            j--;
          }
          temp_buffer[j + 1] = key;
        }
        
        // Allocate final buffer and copy the sorted results
        size_t size = valid_count * 8;
        result_buffer = malloc(size);
        if (result_buffer != (void *)0x0) {
          __memcpy_chk(result_buffer, temp_buffer, size, size);
        }
      }
      free(temp_buffer); // Free temporary buffer
    }
  }

  // Return a structure containing the pointer to the result and the count
  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = valid_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_odd_digit_numbers(ulong *input_array, long array_size)
{
  long *temp_buffer;
  ulong valid_count = 0;
  void *result_buffer = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    if ((temp_buffer = malloc(array_size * 8)) != (long *)0x0) {
      ulong *end = input_array + array_size;
      while (input_array != end) {
        ulong val = *input_array++;
        if (val != 0) {
          ulong temp = val;
          bool valid = true;
          if (temp > 0) {
            while (temp > 9) {
              if ((temp & 1) == 0) { valid = false; break; }
              temp /= 10;
            }
            if (valid && (temp & 1) == 0) valid = false;
          }
          if (valid) {
            temp_buffer[valid_count++] = val;
          }
        }
      }

      if (valid_count >= 2) {
        for (long i = 1; i < valid_count; i++) {
          long key = temp_buffer[i];
          long j = i - 1;
          while (j >= 0 && temp_buffer[j] > key) {
            temp_buffer[j + 1] = temp_buffer[j];
            j--;
          }
          temp_buffer[j + 1] = key;
        }
        size_t size = valid_count * 8;
        result_buffer = malloc(size);
        if (result_buffer != (void *)0x0) {
          __memcpy_chk(result_buffer, temp_buffer, size, size);
        }
      }
      free(temp_buffer);
    }
  }

  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = valid_count;
  return result_struct;
}
