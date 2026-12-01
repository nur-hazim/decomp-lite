void calculate_hash(unsigned char *input_str, int *result)
{
  unsigned char current_char;
  int hash_value;
  unsigned int char_val;
  int weight;

  current_char = *input_str;
  hash_value = 0;
  weight = 1;

  if (current_char != 0) {
    do {
      if ((char)current_char < 'A') {
        char_val = current_char & 0xf;
      }
      else {
        char_val = (current_char & 0x1f) + 9;
      }
      hash_value += char_val * weight;
      input_str++;
      weight *= 36;
      current_char = *input_str;
    } while (current_char != 0);
  }
  *result = hash_value;
} //fixed
