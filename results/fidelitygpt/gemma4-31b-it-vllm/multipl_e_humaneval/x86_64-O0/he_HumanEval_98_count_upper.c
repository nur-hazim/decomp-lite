long count_vowels(char *str)
{
  char c;
  size_t len;
  long count;
  size_t i;

  count = 0;
  if (str != (char *)0) {
    len = strlen(str);
    for (i = 0; i < len; i = i + 2) {
      c = str[i];
      if (((c == 'A') || (c == 'E')) || (c == 'I') || (c == 'O') || (c == 'U')) {
        count = count + 1;
      }
    }
  }
  return count;
} //fixed
