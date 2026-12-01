\*
undefined1 [16] generate_sequence(long param_1)
{
  void *data_ptr;
  undefined1 result_struct [16];
  ulong index;

  // Validate input size; ensure it is at least 1
  if (count < 1) {
    data_ptr = (void *)0x0;
    count = 0;
  }
  else {
    // Allocate memory for an array of longs (8 bytes each)
    data_ptr = malloc(count * 8);
    if (data_ptr == (void *)0x0) {
      count = 0; // Handle allocation failure
    }
    else {
      index = 1;
      do {
        // If current index is even
        if ((index & 1) == 0) {
          // Calculate factorial of uVar2
          long fact = 1;
          for (long i = 1; i < index + 1; ++i) {
            fact *= i;
          }
          // Store factorial at the current array index
          *(long *)((long)data_ptr + (index - 1) * 8) = fact;
        }
        else {
          // If current index is odd, calculate triangular number: (n * (n + 1)) / 2
          *(long *)((long)data_ptr + (index - 1) * 8) = (long)((index + 1) * index) / 2;
        }
        index = index + 1;
      } while (index != count + 1U);
    }
  }
  // Pack the allocated pointer and the size into the return structure
  result_struct._0_8_ = data_ptr;
  result_struct._8_8_ = count;
  return result_struct;
}
*\ 
 

undefined1 [16] generate_sequence(long count)
{
  void *data_ptr;
  undefined1 result_struct [16];
  ulong index;

  if (count < 1) {
    data_ptr = (void *)0x0;
    count = 0;
  }
  else {
    data_ptr = malloc(count * 8);
    if (data_ptr == (void *)0x0) {
      count = 0;
    }
    else {
      index = 1;
      do {
        if ((index & 1) == 0) {
          long fact = 1;
          for (long i = 1; i < index + 1; ++i) {
            fact *= i;
          }
          *(long *)((long)data_ptr + (index - 1) * 8) = fact;
        }
        else {
          *(long *)((long)data_ptr + (index - 1) * 8) = (long)((index + 1) * index) / 2;
        }
        index = index + 1;
      } while (index != count + 1U);
    }
  }
  result_struct._0_8_ = data_ptr;
  result_struct._8_8_ = count;
  return result_struct;
}
