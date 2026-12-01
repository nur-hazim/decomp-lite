void calculate_hash(char *input_str, int *output_hash)
{
  uint value;
  int weight;
  int hash_sum;
  char *ptr;
  
  hash_sum = 0;
  weight = 1;
  for (ptr = input_str; *ptr != '\0'; ptr++) {
    if (*ptr < 'A') {
      value = (uint)(*ptr & 0xF);
    }
    else {
      value = (uint)((*ptr & 0x1F) + 9);
    }
    hash_sum += value * weight;
    weight *= 36;
  }
  *output_hash = hash_sum;
} //fixed
