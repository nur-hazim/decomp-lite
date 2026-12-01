undefined8 convert_value_to_string(long input_value)
{
  int table_value;
  undefined *string_ptr;
  long table_index = 0;
  void *result_buffer;
  undefined8 return_ptr = 0;
  int current_length = 0;
  char temp_buffer [20]; // Temporary buffer to store concatenated string
  
  do {
    // Get value from data table based on current index
    table_value = (&DAT_00102000)[table_index];
    
    // While the input value is greater than or equal to the table value
    while (table_value <= input_value) {
      // Retrieve the corresponding string pointer from the pointer table
      string_ptr = (&PTR_DAT_00103da0)[table_index];
      int j = 0;
      
      // Copy characters from the table string to the local buffer
      while (string_ptr[j] != '\0') {
        temp_buffer[current_length + j] = string_ptr[j];
        j++;
      }
      
      current_length += j;       // Update total characters written
      input_value -= table_value; // Subtract value from input to allow repeated selection
    }
    table_index++;
  } while (table_index != 0xd); // Iterate through 13 entries in the table

  temp_buffer[current_length] = '\0'; // Null-terminate the constructed string
  
  // Allocate memory for the final string
  result_buffer = malloc(current_length + 1);
  if (result_buffer != (void *)0x0) {
    // Copy the local buffer to the heap-allocated memory
    return_ptr = __memcpy_chk(result_buffer, temp_buffer, current_length + 1, current_length + 1);
  }
  
  return return_ptr; // Return the pointer to the allocated string
}
