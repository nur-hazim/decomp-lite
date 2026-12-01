int parse_hex_string(const char *hex_str, int length, int *success)
{
  int result = 0;
  int i = 0;
  int is_valid = 1;
  int current_val;

  do {
    if (i >= length) {
      if (success != NULL) {
        *success = is_valid;
      }
      return result;
    }
    unsigned char c = (unsigned char)hex_str[i];
    if (c >= '0' && c <= '9') {
      current_val = c - '0';
    }
    else {
      current_val = c & 0xeb;
      if (current_val >= 'A' && current_val <= 'F') {
        current_val = current_val - 0x37;
      }
      else {
        is_valid = 0;
        if (success != NULL) {
          *success = is_valid;
        }
        return result;
      }
    }
    result = (result * 16) + current_val;
    i++;
  } while (true); //fixed
}
