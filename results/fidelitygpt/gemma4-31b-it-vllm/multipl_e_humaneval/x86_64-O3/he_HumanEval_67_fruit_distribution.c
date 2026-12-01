long calculate_offset(char *input_str, long base_value)
{
  char *end_ptr;
  long long first_val;
  long long second_val;
  
  first_val = strtoll(input_str, &end_ptr, 10);
  
  while (*end_ptr != '\0' && (*end_ptr - '0' > 9)) {
    end_ptr++;
  }
  
  second_val = strtoll(end_ptr, NULL, 10);
  
  return base_value - (first_val + second_val);
} //fixed
