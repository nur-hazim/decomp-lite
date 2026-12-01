undefined8 construct_string_from_budget(long remaining_budget)
{
  char result_buffer[24]; // Buffer to store the constructed string
  long stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary for buffer overflow protection
  long buffer_index = 0; // Current index/length of local_38
  long table_index = 0; // Loop counter/index for data tables
  void *heap_string;
  undefined8 return_status;

  do {
    // Retrieve value from a data table (likely a weight or cost)
    long item_cost = (long)(int)(&DAT_00102000)[table_index];
    
    // Check if the current value fits within the remaining param_1 (likely a budget or size)
    if (item_cost <= remaining_budget) {
      // Retrieve a pointer to a string from a pointer table
      char *item_string = (&PTR_DAT_00103da0)[table_index];
      
      if (*item_string == '\0') {
        // If string is empty, just subtract the value from param_1 until it no longer fits
        while (item_cost <= remaining_budget) {
          remaining_budget -= item_cost;
        }
      }
      else {
        // If string exists, append it to local_38 repeatedly as long as value fits in param_1
        while (item_cost <= remaining_budget) {
          int i = 0;
          while (item_string[i] != '\0') {
            result_buffer[buffer_index++] = item_string[i++];
          }
          remaining_budget -= item_cost;
        }
      }
    }
    table_index++;
    
    // Exit loop after processing 13 elements (0xd)
    if (table_index == 0xd) {
      size_t __size = (size_t)(buffer_index + 1);
      result_buffer[buffer_index] = '\0'; // Null-terminate the constructed string
      
      // Allocate heap memory for the final string
      heap_string = malloc(__size);
      return_status = 0;
      if (heap_string != (void *)0x0) {
        // Copy the local buffer to the heap-allocated memory
        return_status = __memcpy_chk(heap_string, result_buffer, __size, __size);
      }
      
      // Verify stack canary before returning
      if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
      }
      return return_status;
    }
  } while (true);
}
