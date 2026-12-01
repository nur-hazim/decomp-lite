\*
undefined1 [16] generate_triangular_sequence(long param_1)
{
  undefined1 result_struct [16]; // Structure to hold the returned pointer and size
  long *sequence_array;
  ulong index;

  // Ensure the requested size is positive
  if (count > 0) {
    // Allocate memory for an array of longs (8 bytes each)
    sequence_array = malloc(count * 8);
    if (sequence_array != NULL) {
      // Populate the array based on the index
      for (index = 1; index <= (ulong)count; index++) {
        if ((index & 1) == 0) {
          // If index is even, assign 1
          sequence_array[index - 1] = 1; 
        } else {
          // If index is odd, calculate the triangular number: (i * (i + 1)) / 2
          sequence_array[index - 1] = (long)(index * (index + 1)) >> 1;
        }
      }
      // Store the allocated pointer in the first 8 bytes of the return structure
      result_struct._0_8_ = sequence_array;
      // Store the original size in the next 8 bytes of the return structure
      result_struct._8_8_ = count;
      return result_struct;
    }
  }
  // Return an empty/zeroed structure if allocation fails or param_1 <= 0
  return (undefined1 [16]){0};
}
*\ 
 

undefined1 [16] generate_triangular_sequence(long count)
{
  undefined1 result_struct [16];
  long *sequence_array;
  ulong index;

  if (count > 0) {
    sequence_array = malloc(count * 8);
    if (sequence_array != NULL) {
      for (index = 1; index <= (ulong)count; index++) {
        if ((index & 1) == 0) {
          sequence_array[index - 1] = 1; // The inner loop effectively calculates 1 * 1
        } else {
          sequence_array[index - 1] = (long)(index * (index + 1)) >> 1;
        }
      }
      result_struct._0_8_ = sequence_array;
      result_struct._8_8_ = count;
      return result_struct;
    }
  }
  return (undefined1 [16]){0};
}
