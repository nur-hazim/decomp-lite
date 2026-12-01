long calculate_offset(char *input_str, long base_value)
{
  char *end_ptr;
  char *current_ptr;
  long first_val;
  long second_val;

  first_val = strtoll(input_str, &end_ptr, 10);
  for (current_ptr = end_ptr; (*current_ptr != '\0' && (*current_ptr < '0' || '9' < *current_ptr));
      current_ptr = current_ptr + 1) {
  }
  second_val = strtoll(current_ptr, NULL, 10);

  return base_value - (second_val + first_val);
} //fixed
