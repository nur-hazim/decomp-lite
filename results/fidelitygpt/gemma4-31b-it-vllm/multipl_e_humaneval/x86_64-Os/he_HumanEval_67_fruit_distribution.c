long calculate_difference(char *input_str, long base_value)
{
  long long first_num;
  long long second_num;
  char *end_ptr;

  first_num = strtoll(input_str, &end_ptr, 10);
  for (; (end_ptr[0] != '\0' && (end_ptr[0] - '0') > 9); end_ptr++) {
    // Skip non-digit characters
  }
  second_num = strtoll(end_ptr, NULL, 10);

  return base_value - (first_num + second_num);
} //fixed
