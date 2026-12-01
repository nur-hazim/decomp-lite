void *FUN_00101179(char *input_str)
{
  long stack_canary;
  char buffer[136];
  void *result_ptr = NULL;
  int buffer_idx = 0;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  if (input_str != NULL) {
    size_t len = strlen(input_str);
    size_t current_pos = 0;

    if (len > 0) {
      while (current_pos < len) {
        // Skip leading spaces
        while (current_pos < len && input_str[current_pos] == ' ') {
          current_pos++;
        }

        if (current_pos >= len) break;

        size_t word_start = current_pos;
        while (current_pos < len && input_str[current_pos] != ' ') {
          current_pos++;
        }

        size_t word_len = current_pos - word_start;

        if (word_len >= 2) {
          if (word_len == 2 || (word_len % 2 != 0)) {
            bool is_prime_or_special = false;
            if (word_len < 9) {
              is_prime_or_special = true;
            } else if (word_len % 3 != 0) {
              int divisor = 3;
              while (divisor * divisor <= (int)word_len) {
                if (word_len % divisor == 0) {
                  break;
                }
                divisor += 2;
              }
              if (word_len % divisor != 0 || divisor * divisor > (int)word_len) {
                is_prime_or_special = true;
              }
            }

            if (is_prime_or_special) {
              if (buffer_idx > 0) {
                buffer[buffer_idx++] = ' ';
              }
              for (size_t i = word_start; i < current_pos; i++) {
                buffer[buffer_idx++] = input_str[i];
              }
            }
          }
        }
        
        if (current_pos < len && input_str[current_pos] == ' ') {
          current_pos++;
        }
      }
    }
    buffer[buffer_idx] = '\0';
    size_t final_len = buffer_idx + 1;
    result_ptr = malloc(final_len);
    if (result_ptr != NULL) {
      __memcpy_chk(result_ptr, buffer, final_len, final_len);
    }
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return result_ptr;
} //fixed
