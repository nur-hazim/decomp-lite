\*
undefined1 [16] compute_running_maximum(long *input_array, long array_size)
{
  void *max_array = NULL;
  undefined1 result_struct [16];

  // Check if the input size (param_2) is non-zero
  if (array_size != 0) {
    // Allocate memory for an array of longs based on param_2
    max_array = malloc(array_size * 8);
    if (max_array != NULL) {
      long max = *input_array;
      // Iterate through the input array to create a running maximum array
      for (long i = 0; i < array_size; i++) {
        // Update current maximum if a larger value is found
        if (input_array[i] > max) {
          max = input_array[i];
        }
        // Store the current maximum at the current index
        ((long *)max_array)[i] = max;
      }
    } else {
      // Handle allocation failure by setting size to 0
      array_size = 0;
    }
  } else {
    array_size = 0;
  }

  // Pack the allocated pointer and the size into the return structure
  result_struct._0_8_ = max_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
*\ 
 

undefined1 [16] compute_running_maximum(long *input_array, long array_size)
{
  void *max_array = NULL;
  undefined1 result_struct [16];

  if (array_size != 0) {
    max_array = malloc(array_size * 8);
    if (max_array != NULL) {
      long max = *input_array;
      for (long i = 0; i < array_size; i++) {
        if (input_array[i] > max) {
          max = input_array[i];
        }
        ((long *)max_array)[i] = max;
      }
    } else {
      array_size = 0;
    }
  } else {
    array_size = 0;
  }

  result_struct._0_8_ = max_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
