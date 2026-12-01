void reverse_string_after_first_char(char *str)
{
  char temp;
  size_t len = strlen(str + 1);
  long start = 0;
  long end = (long)(int)len;

  if (*str != '\0' && len > 0) {
    do {
      temp = str[end];
      str[end] = str[start];
      str[start] = temp;
      start++;
      end--;
    } while (start < end);
  }
} //fixed
