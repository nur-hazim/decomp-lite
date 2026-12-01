void * generate_string_from_budget(long budget)
{
  char result_buffer[24]; // Buffer to store the concatenated result
  long buffer_index = 0;    // Index for local_38
  long table_index = 0;    // Loop counter/index for data tables
  char *current_string;
  long item_cost;
  void *allocated_string;
  size_t total_length;

  do {
    // Retrieve a value from the data table to compare against the input parameter
    item_cost = (long)(int)(&DAT_00102000)[table_index];
    
    if (item_cost <= budget) {
      // Get the corresponding string pointer from the pointer table
      current_string = (&PTR_DAT_00103da0)[table_index];
      
      // While the current value fits within the remaining param_1 budget
      while (item_cost <= budget) {
        char *p = current_string;
        // Append the string to the local buffer
        while (*p != '\0') {
          result_buffer[buffer_index++] = *p++;
        }
        // Subtract the value from the budget
        budget -= item_cost;
      }
    }
    table_index++;
  } while (table_index != 0xd); // Iterate through 13 entries

  // Null-terminate the resulting string
  result_buffer[buffer_index] = '\0';
  total_length = (size_t)(buffer_index + 1);
  
  // Allocate memory for the final string and copy the buffer into it
  allocated_string = malloc(total_length);
  if (allocated_string != NULL) {
    __memcpy_chk(allocated_string, result_buffer, total_length, total_length);
  }
  
  return allocated_string;
}
