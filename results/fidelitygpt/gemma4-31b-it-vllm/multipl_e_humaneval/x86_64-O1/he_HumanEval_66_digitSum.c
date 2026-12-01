long calculate_sum(unsigned char *str)
{
  unsigned char current_char;
  long total_sum;

  if (str == NULL) {
    total_sum = 0;
  }
  else {
    current_char = *str;
    if (current_char == 0) {
      total_sum = 0;
    }
    else {
      total_sum = 0;
      do {
        str = str + 1;
        if (current_char < 0x5b) { //fixed
          total_sum = (unsigned long)current_char + total_sum;
        }
        current_char = *str;
      } while (current_char != 0);
    }
  }
  return total_sum;
} //fixed
