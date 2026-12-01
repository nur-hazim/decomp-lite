char *convert_to_binary_string(unsigned long num)
{
  char temp_buffer[72];
  char *result_str;
  int binary_len;
  int i;

  if (num > 0) {
    int digit_count = 0;
    unsigned long temp_num = num;
    do {
      digit_count++;
      temp_num /= 10;
    } while (temp_num >= 10);

    if (digit_count != 0) {
      binary_len = 0;
      int val = digit_count;
      if (val < 1) {
        result_str = malloc(1);
        if (result_str == NULL) goto ERROR;
      }
      else {
        while (val != 0) {
          temp_buffer[binary_len] = (val & 1) + '0';
          val >>= 1;
          binary_len++;
        }
        result_str = malloc(binary_len + 1);
        if (result_str == NULL) goto ERROR;
        
        for (i = 0; i < binary_len; i++) {
          result_str[i] = temp_buffer[binary_len - 1 - i];
        }
      }
      result_str[binary_len] = '\0';
      return result_str;
    }
  }

  result_str = malloc(2);
  if (result_str != NULL) {
    result_str[0] = '0';
    result_str[1] = '\0';
  }

ERROR:
  return result_str;
} //fixed
