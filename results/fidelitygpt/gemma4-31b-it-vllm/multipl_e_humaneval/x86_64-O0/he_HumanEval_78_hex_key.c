long count_hex_digits(char *str)
{
  long count;
  long i;
  char c;

  if (str == NULL) {
    count = 0;
  }
  else {
    count = 0;
    for (i = 0; str[i] != '\0'; i++) {
      c = str[i];
      if (((c == '2') || (c == '3') || (c == '5')) ||
          ((c == '7') || (c == 'B') || (c == 'D'))) {
        count = count + 1;
      }
    }
  }
  return count;
} //fixed
