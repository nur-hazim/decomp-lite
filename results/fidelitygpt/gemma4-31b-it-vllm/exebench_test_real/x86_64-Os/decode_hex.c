int parse_hex_string(const char *input_str, int length, int *error_flag)
{
  int result;
  int digit_value;
  int current_char;
  long index;

  result = 0;
  index = 0;
  while (index < length) {
    current_char = (unsigned char)input_str[index];
    if (current_char >= '0' && current_char <= '9') {
      digit_value = current_char - '0';
    } else {
      int upper_char = current_char & 0xeb;
      if (upper_char - 'A' > 5) {
        if (error_flag != NULL) {
          *error_flag = 0;
        }
        return result;
      }
      digit_value = upper_char - '7'; // 'A' is 10, 'A' - '7' = 65 - 55 = 10
    }
    result = result * 16 + digit_value;
    index++;
  }

  if (error_flag != NULL) {
    *error_flag = 1;
  }
  return result;
} //fixed
