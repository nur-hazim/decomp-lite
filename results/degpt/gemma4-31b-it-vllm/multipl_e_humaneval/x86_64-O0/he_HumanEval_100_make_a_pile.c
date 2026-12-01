\*
undefined1 [16] allocate_and_init_array(ulong param_1)
{
  undefined1 result_struct [16]; // Return structure to hold pointer and size
  ulong *data_buffer;

  // Allocate memory: param_1 * 8 bytes (shift left by 3)
  data_buffer = malloc(element_count << 3);
  
  if (data_buffer == (void *)0x0) {
    // Handle allocation failure
    element_count = 0;
  } else {
    // Initialize array with a linear sequence: param_1 + (i * 2)
    for (ulong index = 0; index < element_count; index++) {
      data_buffer[index] = element_count + index * 2;
    }
  }

  // Store the allocated pointer in the first 8 bytes of the result structure
  result_struct._0_8_ = data_buffer;
  // Store the element count in the next 8 bytes of the result structure
  result_struct._8_8_ = element_count;
  
  return result_struct;
}
*\ 
 

undefined1 [16] allocate_and_init_array(ulong element_count)
{
  undefined1 result_struct [16];
  ulong *data_buffer;

  data_buffer = malloc(element_count << 3);
  if (data_buffer == (void *)0x0) {
    element_count = 0;
  } else {
    for (ulong index = 0; index < element_count; index++) {
      data_buffer[index] = element_count + index * 2;
    }
  }

  result_struct._0_8_ = data_buffer;
  result_struct._8_8_ = element_count;
  return result_struct;
}
