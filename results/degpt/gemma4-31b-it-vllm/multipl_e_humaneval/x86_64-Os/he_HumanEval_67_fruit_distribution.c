long calculate_difference(char *input_string, long base_value)
{
  char *current_pos;
  longlong first_num, second_num;

  // Parse the first numeric value from the string
  first_num = strtoll(input_string, &current_pos, 10);

  // Skip non-digit characters to find the start of the next number
  while (*current_pos != '\0' && (*current_pos - '0') > 9) {
    current_pos++;
  }

  // Parse the second numeric value from the remaining string
  second_num = strtoll(current_pos, NULL, 10);

  // Return the difference between the provided long and the sum of the two parsed values
  return base_value - (first_num + second_num);
}
