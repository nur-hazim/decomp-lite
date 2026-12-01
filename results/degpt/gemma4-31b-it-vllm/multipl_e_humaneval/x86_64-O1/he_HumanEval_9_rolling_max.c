\*
undefined1 [16] calculate_running_max(long *input_array, long array_size)
{
  void *result_buffer = (void *)0x0;
  undefined1 return_struct [16];

  // Check if the input size (param_2) is non-zero
  if (array_size != 0) {
    // Allocate memory for an array of longs based on param_2
    result_buffer = malloc(array_size * 8);
    if (result_buffer != (void *)0x0) {
      long current_max = *input_array; // Initialize max value with the first element
      
      // Iterate through the input array to track the running maximum
      for (long index = 0; index != array_size; index++) {
        // Update max value if current element is larger
        if (input_array[index] > current_max) {
          current_max = input_array[index];
        }
        // Store the current running maximum in the allocated array
        ((long *)result_buffer)[index] = current_max;
      }
    } else {
      // Handle allocation failure by resetting size to 0
      array_size = 0;
    }
  }

  // Pack the allocated pointer and the size into a 16-byte return structure
  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = array_size;
  return return_struct;
}
*\ 
 

undefined1 [16] calculate_running_max(long *input_array, long array_size)
{
  void *result_buffer = (void *)0x0;
  undefined1 return_struct [16];

  if (array_size != 0) {
    result_buffer = malloc(array_size * 8);
    if (result_buffer != (void *)0x0) {
      long current_max = *input_array;
      for (long index = 0; index != array_size; index++) {
        if (input_array[index] > current_max) {
          current_max = input_array[index];
        }
        ((long *)result_buffer)[index] = current_max;
      }
    } else {
      array_size = 0;
    }
  }

  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = array_size;
  return return_struct;
}
