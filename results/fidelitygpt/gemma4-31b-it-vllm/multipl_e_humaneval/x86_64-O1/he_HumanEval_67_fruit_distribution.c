long calculate_offset(char *input_str, long base_value)
{
  char *end_ptr;
  long long first_val;
  long long second_val;
  char current_char;

  first_val = strtoll(input_str, &end_ptr, 10);
  current_char = *end_ptr;

  while ((current_char >= '0' && current_char <= '9') == 0 && current_char != '\0') { //fixed
    end_ptr++;
    current_char = *end_ptr;
  }

  second_val = strtoll(end_ptr, NULL, 10); //fixed

  return base_value - (first_val + second_val); //fixed
}
