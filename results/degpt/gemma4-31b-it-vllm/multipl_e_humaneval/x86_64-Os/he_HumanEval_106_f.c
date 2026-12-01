\*
undefined1 [16] calculate_sequence(long param_1)
{
  void *data_array;
  undefined1 result_struct [16];
  ulong index;

  // Validate input size and allocate memory for an array of 64-bit integers
  if (count < 1 || !(data_array = malloc(count * 8))) {
    data_array = (void *)0x0;
    count = 0;
  }
  else {
    index = 1;
    do {
      long value;
      // If index is even, calculate factorial
      if ((index & 1) == 0) {
        value = 1;
        for (long i = 1; i <= (long)index; i++) {
          value *= i;
        }
      }
      // If index is odd, calculate triangular number: (n * (n + 1)) / 2
      else {
        value = (long)(index * (index + 1)) >> 1;
      }
      // Store the result in the allocated array
      *(long *)((long)data_array + (index + 1) * 8 - 0x10) = value;
      index++;
    } while (index <= (ulong)count);
  }

  // Pack the pointer to the array and the element count into a return structure
  result_struct._0_8_ = data_array;
  result_struct._8_8_ = count;
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_sequence(long count)
{
  void *data_array;
  undefined1 result_struct [16];
  ulong index;

  if (count < 1 || !(data_array = malloc(count * 8))) {
    data_array = (void *)0x0;
    count = 0;
  }
  else {
    index = 1;
    do {
      long value;
      if ((index & 1) == 0) {
        value = 1;
        for (long i = 1; i <= (long)index; i++) {
          value *= i;
        }
      }
      else {
        value = (long)(index * (index + 1)) >> 1;
      }
      *(long *)((long)data_array + (index + 1) * 8 - 0x10) = value;
      index++;
    } while (index <= (ulong)count);
  }

  result_struct._0_8_ = data_array;
  result_struct._8_8_ = count;
  return result_struct;
}
