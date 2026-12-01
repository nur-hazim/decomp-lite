char *create_number_string(long num)
{
  char *result;
  long temp_num;
  long digit_count;
  long i;
  char buffer[25];
  int pos;

  if (num < 0) {
    result = malloc(1);
    if (result != NULL) {
      *result = '\0';
    }
  }
  else {
    digit_count = 1;
    for (i = 0; i <= num; i++) {
      if (i < num) {
        digit_count++;
      }
      temp_num = i;
      while (temp_num != 0) {
        digit_count++;
        temp_num /= 10;
      }
    }
    result = malloc(digit_count + 1);
    if (result != NULL) {
      *result = '0';
      char *current_ptr = result + 1;
      for (i = 0; i <= num; i++) {
        if (i < num) {
          *current_ptr = ' ';
          current_ptr++;
        }
        
        temp_num = i;
        pos = 0;
        if (temp_num == 0) {
          buffer[pos++] = '0';
        } else {
          while (temp_num != 0) {
            buffer[pos++] = (char)(temp_num % 10) + '0';
            temp_num /= 10;
          }
        }
        
        for (int j = pos - 1; j >= 0; j--) {
          *current_ptr = buffer[j];
          current_ptr++;
        }
      }
      *current_ptr = '\0';
    }
  }
  return result;
} //fixed
