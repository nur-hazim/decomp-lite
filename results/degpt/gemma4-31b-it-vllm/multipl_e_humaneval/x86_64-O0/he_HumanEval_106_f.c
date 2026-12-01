\*
undefined1 [16] generate_sequence_array(long param_1)
{
  void *data_buffer;
  undefined1 result_struct [16];

  // Validate input size; ensure it is at least 1
  if (element_count < 1) {
    data_buffer = (void *)0x0;
    element_count = 0;
  }
  else {
    // Allocate memory for an array of longs (param_1 * 8 bytes)
    data_buffer = malloc(element_count << 3);
    if (data_buffer == (void *)0x0) {
      element_count = 0; // Handle allocation failure
    }
    else {
      // Populate the array based on whether the index is even or odd
      for (long i = 1; i <= element_count; i++) {
        if ((i & 1) == 0) {
          // If i is even, calculate factorial of i
          long fact = 1;
          for (long j = 1; j <= i; j++) {
            fact *= j;
          }
          ((long *)data_buffer)[i - 1] = fact;
        }
        else {
          // If i is odd, calculate the sum of integers from 1 to i
          ((long *)data_buffer)[i - 1] = (i * (i + 1)) / 2;
        }
      }
    }
  }

  // Pack the pointer to the allocated array and the size into the return structure
  result_struct._0_8_ = data_buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
*\ 
 

undefined1 [16] generate_sequence_array(long element_count)
{
  void *data_buffer;
  undefined1 result_struct [16];

  if (element_count < 1) {
    data_buffer = (void *)0x0;
    element_count = 0;
  }
  else {
    data_buffer = malloc(element_count << 3);
    if (data_buffer == (void *)0x0) {
      element_count = 0;
    }
    else {
      for (long i = 1; i <= element_count; i++) {
        if ((i & 1) == 0) {
          long fact = 1;
          for (long j = 1; j <= i; j++) {
            fact *= j;
          }
          ((long *)data_buffer)[i - 1] = fact;
        }
        else {
          ((long *)data_buffer)[i - 1] = (i * (i + 1)) / 2;
        }
      }
    }
  }

  result_struct._0_8_ = data_buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
