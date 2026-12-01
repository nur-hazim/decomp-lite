long calculate_sum(char *str) //fixed
{
  char current_char;
  long sum;
  
  if (str != NULL && (current_char = *str) != '\0') {
    sum = 0;
    do {
      str++;
      if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        sum += current_char;
      }
      current_char = *str;
    } while (current_char != '\0');
    return sum;
  }
  return 0;
} //fixed
