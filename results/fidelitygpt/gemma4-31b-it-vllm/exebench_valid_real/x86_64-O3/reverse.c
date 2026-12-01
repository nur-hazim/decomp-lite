void reverse_string_from_second_char(char *str)
{
  char temp;
  size_t len = strlen(str + 1);
  long left = 0;
  long right = (long)(int)len;

  if (*str != '\0') {
    if (0 < (int)len) {
      do {
        temp = str[left];
        str[left] = str[right];
        left = left + 1;
        str[right] = temp;
        right = right - 1;
      } while ((int)left < (int)right);
    }
  }
} //fixed
