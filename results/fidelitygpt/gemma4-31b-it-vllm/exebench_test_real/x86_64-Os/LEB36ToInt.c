void calculate_hash(unsigned char *input_str, int *result)
{
  unsigned char current_char;
  unsigned int value;
  int weighted_sum;
  int multiplier;
  int hash_accumulator;
  
  hash_accumulator = 0;
  multiplier = 1;
  for (; (current_char = *input_str), current_char != 0; input_str++) {
    if ((char)current_char < 'A') {
      value = current_char & 0xf;
    }
    else {
      value = (current_char & 0x1f) + 9;
    }
    weighted_sum = value * multiplier;
    multiplier = multiplier * 36;
    hash_accumulator = hash_accumulator + weighted_sum;
  }
  *result = hash_accumulator;
} //fixed
