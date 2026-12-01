\*
undefined1 [16] compute_running_maximum(long *input_array, ulong array_size)
{
  void *max_array;
  undefined1 result_struct [16];
  long current_max;

  // Allocate memory for an array of longs based on param_2 size
  max_array = (array_size == 0) ? (void *)0x0 : malloc(array_size << 3);

  if (max_array != (void *)0x0) {
    // Initialize max_val with the first element of the input array
    current_max = *input_array;
    
    // Iterate through the input array to create a running maximum array
    for (ulong i = 0; i < array_size; i++) {
      // Update max_val if a larger element is encountered
      if (input_array[i] > current_max) {
        current_max = input_array[i];
      }
      // Store the current maximum at the current index
      ((long *)max_array)[i] = current_max;
    }
  } else {
    // Handle allocation failure
    array_size = 0;
  }

  // Pack the pointer and the size into the return structure
  result_struct._0_8_ = max_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
*\ 
 

undefined1 [16] compute_running_maximum(long *input_array, ulong array_size)
{
  void *max_array;
  undefined1 result_struct [16];
  long current_max;

  max_array = (array_size == 0) ? (void *)0x0 : malloc(array_size << 3);

  if (max_array != (void *)0x0) {
    current_max = *input_array;
    for (ulong i = 0; i < array_size; i++) {
      if (input_array[i] > current_max) {
        current_max = input_array[i];
      }
      ((long *)max_array)[i] = current_max;
    }
  } else {
    array_size = 0;
  }

  result_struct._0_8_ = max_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
