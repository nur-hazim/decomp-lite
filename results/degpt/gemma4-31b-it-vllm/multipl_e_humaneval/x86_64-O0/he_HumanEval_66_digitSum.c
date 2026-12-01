long sum_uppercase_chars(long input_string)
{
  long total_sum = 0; // Accumulator for the sum of character values
  long index = 0; // Index offset for string traversal

  // Check if the input pointer is not null
  if (input_string != 0) {
    // Iterate through the string until the null terminator is reached
    while (*(char *)(index + input_string) != '\0') {
      char current_char = *(char *)(index + input_string);
      
      // Check if the character is an uppercase letter (A-Z)
      if (current_char > '@' && current_char < '[') {
        total_sum += (ulong)current_char; // Add ASCII value to the total sum
      }
      index++; // Move to the next character
    }
  }
  return total_sum; // Return the total sum of uppercase characters
}
