uint64_t validate_and_process_string(char *input_str)
{
  size_t len;
  uint64_t i;
  int first_val;
  uint u_val;
  uint64_t bit_mask;
  bool is_valid_range;

  if (input_str == NULL) {
    return 0;
  }

  len = strlen(input_str);
  if (len == 10) {
    i = 0;
    do {
      if ((0x24UL >> (i & 0x3f) & 1) == 0) {
        if (input_str[i] < '0' || input_str[i] > '9') {
          return 0;
        }
      }
      else if (input_str[i] != '-') {
        return 0;
      }
      i = i + 1;
    } while (i != 10);

    first_val = (input_str[0] - '0') * 10 + (input_str[1] - '0');
    if (first_val >= 0 && first_val < 12) {
      u_val = (input_str[3] - '0') * 10 + (input_str[4] - '0');
      bit_mask = 1L << ((uint8_t)first_val & 0x3f);
      
      if ((bit_mask & 0x15aa) == 0) {
        if ((bit_mask & 0xa50) == 0) {
          is_valid_range = (u_val <= 0x1c);
        }
        else {
          is_valid_range = (u_val <= 0x1d);
        }
      }
      else {
        is_valid_range = (u_val <= 0x1e);
      }
      return ((uint64_t)(bit_mask >> 8) << 1) | is_valid_range; //fixed
    }
  }
  return 0; //fixed
}
