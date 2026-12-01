void convert_to_binary_string(long num)
{
  char *binary_str;
  char temp_buffer[72];
  int digit_count;
  int i;
  long stack_canary;
  
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  if (num > 0) {
    int total_digits = 0;
    long temp_num = num;
    do {
      total_digits += (int)(temp_num % 10);
      if (temp_num < 10) break;
      temp_num /= 10;
    } while (1);

    if (total_digits != 0) {
      digit_count = 0;
      if (total_digits < 1) {
        binary_str = malloc(1);
        if (binary_str == NULL) goto ERROR_EXIT;
      }
      else {
        char *ptr = temp_buffer;
        int val = total_digits;
        do {
          *ptr++ = (val % 2) + '0';
          digit_count++;
          val /= 2;
        } while (val > 1);
        
        binary_str = malloc(digit_count + 1);
        if (binary_str == NULL) goto ERROR_EXIT;
        
        for (i = 0; i < digit_count; i++) {
          binary_str[i] = temp_buffer[digit_count - 1 - i];
        }
      }
      binary_str[digit_count] = '\0';
      goto ERROR_EXIT; //fixed
    }
  }
  
  binary_str = malloc(2);
  if (binary_str != NULL) {
    binary_str[0] = '0'; //fixed
    binary_str[1] = '\0';
  }

ERROR_EXIT:
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
    __stack_chk_fail();
  }
} //fixed
