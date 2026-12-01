undefined8 convert_value_to_string(long value)
{
  char result_buffer[24]; // Buffer to store the constructed string
  long stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary for buffer overflow protection
  long buffer_index = 0; // Current index/length of local_38
  long table_index = 0; // Loop counter/index for data tables
  void *allocated_string;
  undefined8 return_status;

  do {
    // Retrieve value from the data table at DAT_00102000
    long unit_value = (long)(int)(&DAT_00102000)[table_index];
    
    // Check if the current value fits within the remaining param_1 (likely a size or value)
    if (unit_value <= value) {
      // Retrieve corresponding string pointer from PTR_DAT_00103da0
      char *unit_string = (&PTR_DAT_00103da0)[table_index];
      
      if (*unit_string == '\0') {
        // If string is empty, just subtract the value from param_1 until it's smaller
        while (unit_value <= value) {
          value -= unit_value;
        }
      }
      else {
        // If string exists, append it to local_38 as many times as lVar10 fits into param_1
        while (unit_value <= value) {
          int i = 0;
          while (unit_string[i] != '\0') {
            result_buffer[buffer_index++] = unit_string[i++];
          }
          value -= unit_value;
        }
      }
    }
    table_index++;
    
    // Exit loop after processing 13 elements (0xd)
    if (table_index == 0xd) {
      size_t __size = (size_t)(buffer_index + 1);
      result_buffer[buffer_index] = '\0'; // Null-terminate the constructed string
      
      // Allocate memory for the final string
      allocated_string = malloc(__size);
      return_status = 0;
      if (allocated_string != (void *)0x0) {
        // Copy the local buffer to the heap-allocated memory
        return_status = __memcpy_chk(allocated_string, result_buffer, __size, __size);
      }
      
      // Verify stack canary before returning
      if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
      }
      return return_status;
    }
  } while (true);
}
