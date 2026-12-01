void calculate_weighted_sum(unsigned char *input_str, int *result)
{
  unsigned char current_char;
  unsigned int value;
  int weighted_val;
  int multiplier;
  int total_sum;
  
  current_char = *input_str;
  total_sum = 0;
  if (current_char != 0) {
    multiplier = 1;
    do {
      value = current_char & 0xf;
      if (current_char > '@') {
        value = (current_char & 0x1f) + 9;
      }
      input_str++;
      weighted_val = value * multiplier;
      multiplier = multiplier * 36;
      total_sum = total_sum + weighted_val;
      current_char = *input_str;
    } while (current_char != 0);
  }
  *result = total_sum;
} //fixed
