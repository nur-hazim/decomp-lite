long sum_filtered_chars(char *input_string)
{
  long total_sum = 0;

  // Check if the input pointer is NULL
  if (input_string == (char *)0x0) {
    return 0;
  }

  // Iterate through the string until the null terminator is reached
  while (*input_string != '\0') {
    // Check if the character satisfies a specific range condition
    if ((byte)(*input_string + 0xbfU) < 0x1a) {
      // Accumulate the character value into the sum
      total_sum += *input_string;
    }
    // Move to the next character in the string
    input_string++;
  }

  return total_sum;
}
