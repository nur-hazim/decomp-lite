void * convert_value_to_string(long total_value)
{
  int dest_index = 0;           // Index for the destination buffer
  char temp_buffer[24];          // Temporary buffer to store the resulting string
  long remaining_value = total_value;    // Remaining value to be converted

  // Iterate through a table of 13 predefined denominations/values
  for (int denom_index = 0; denom_index < 0xd; denom_index++) {
    // Retrieve the numeric value for the current denomination
    int denom_value = *(int *)(&DAT_00102020 + (long)denom_index * 4);
    
    // Subtract the value from the total as many times as possible
    while (denom_value <= remaining_value) {
      // Retrieve the string representation associated with this denomination
      char *denom_string = (&PTR_DAT_00104040)[denom_index];
      
      // Append the string to the temporary buffer
      while (*denom_string != '\0') {
        temp_buffer[dest_index++] = *denom_string++;
      }
      remaining_value -= denom_value;
    }
  }

  // Null-terminate the constructed string
  temp_buffer[dest_index] = '\0';
  
  // Allocate memory for the final string based on the total length calculated
  void *result_string = malloc((long)(dest_index + 1));
  if (result_string != (void *)0x0) {
    // Copy the temporary buffer into the newly allocated heap memory
    memcpy(result_string, temp_buffer, (long)(dest_index + 1));
  }
  
  return result_string;
}
