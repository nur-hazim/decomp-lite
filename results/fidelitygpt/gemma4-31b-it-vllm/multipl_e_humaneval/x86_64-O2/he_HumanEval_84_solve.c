char *convert_to_binary_string(unsigned long num)
{
  char temp_buffer[72];
  char *result_str;
  int binary_len;
  int i;

  if (num > 0) {
    binary_len = 0;
    while (num > 0) {
      binary_len += (num % 10); // Fixed I3: Simplified digit summation logic
      num /= 10;
    }

    if (binary_len != 0) {
      if (binary_len < 1) {
        result_str = malloc(1);
        if (result_str == NULL) return NULL;
      } else {
        int temp_idx = 0;
        int temp_val = binary_len;
        while (temp_val != 0) {
          temp_buffer[temp_idx++] = (temp_val & 1) + '0'; // Fixed I2: Character representation
          temp_val >>= 1;
        }
        
        result_str = malloc(temp_idx + 1);
        if (result_str == NULL) return NULL;

        // Fixed I4: Removed redundant pointer arithmetic and temporary variables
        for (i = 0; i < temp_idx; i++) {
          result_str[i] = temp_buffer[temp_idx - 1 - i];
        }
        binary_len = temp_idx;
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
  return result_str;
} //fixed
