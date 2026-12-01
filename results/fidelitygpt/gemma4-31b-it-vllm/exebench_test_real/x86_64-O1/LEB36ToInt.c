void calculate_hash(unsigned char *input_str, int *result)
{
  unsigned char current_char;
  unsigned int char_value;
  int multiplier;
  int hash_sum;
  
  current_char = *input_str;
  if (current_char == 0) {
    hash_sum = 0;
  }
  else {
    hash_sum = 0;
    multiplier = 1;
    do {
      char_value = current_char & 0xf;
      if (current_char > '@') {
        char_value = (current_char & 0x1f) + 9;
      }
      hash_sum = hash_sum + char_value * multiplier;
      multiplier = multiplier * 36;
      input_str = input_str + 1;
      current_char = *input_str;
    } while (current_char != 0);
  }
  *result = hash_sum;
} //fixed
