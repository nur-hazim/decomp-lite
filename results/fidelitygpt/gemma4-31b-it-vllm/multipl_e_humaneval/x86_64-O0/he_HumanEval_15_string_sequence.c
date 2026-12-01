char *generate_number_sequence(long max_val)
{
  char *result_str;
  long total_len = 0;
  long i;
  long temp_val;
  int digit_count;
  char digit_buffer[40];

  if (max_val < 0) {
    result_str = malloc(1);
    if (result_str != NULL) {
      *result_str = '\0'; //fixed I2
    }
  }
  else {
    for (i = 0; i <= max_val; i++) {
      if (i == 0) {
        total_len = total_len + 1;
      }
      else {
        for (temp_val = i; temp_val > 0; temp_val = temp_val / 10) {
          total_len = total_len + 1;
        }
      }
      if (i < max_val) {
        total_len = total_len + 1;
      }
    }
    result_str = malloc(total_len + 1);
    if (result_str == NULL) {
      return NULL; //fixed I4, I5
    }
    else {
      char *current_ptr = result_str;
      for (i = 0; i <= max_val; i++) {
        if (i == 0) {
          *current_ptr++ = '0'; //fixed I2, I1
        }
        else {
          digit_count = 0;
          for (temp_val = i; temp_val > 0; temp_val = temp_val / 10) { //fixed I4
            digit_buffer[digit_count++] = (char)(temp_val % 10) + '0'; //fixed I1
          }
          for (int j = digit_count - 1; j >= 0; j--) { //fixed I3
            *current_ptr++ = digit_buffer[j]; //fixed I1
          }
        }
        if (i < max_val) {
          *current_ptr++ = ' '; //fixed I1
        }
      }
      *current_ptr = '\0'; //fixed I1
    }
  }
  return result_str; //fixed I3, I4, I6 (removed stack canary checks)
} //fixed
