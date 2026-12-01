long calculate_weighted_sum(char *input_string)
{
  long total_sum = 0;

  // Check if the input string pointer is not null
  if (input_string != (char *)0x0) {
    // Iterate through the string until the null terminator is reached
    while (*input_string != '\0') {
      // Apply a specific offset/mask to the character and check if it falls within a range
      if ((byte)(*input_string + 0xbfU) < 0x1a) {
        // Accumulate the character value into the result
        total_sum = total_sum + *input_string;
      }
      // Move to the next character in the string
      input_string++;
    }
  }
  // Return the calculated sum
  return total_sum;
}
