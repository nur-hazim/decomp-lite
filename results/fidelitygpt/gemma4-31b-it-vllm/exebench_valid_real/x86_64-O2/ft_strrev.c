char *reverse_string_after_first(char *str)
{
  char temp;
  size_t len = strlen(str + 1);
  int left = 0;
  int right = (int)len;

  if (*str != '\0') {
    if (len > 0) {
      do {
        temp = str[right];
        str[right] = str[left];
        right = right - 1;
        str[left] = temp;
        left = left + 1;
      } while (left < right);
    }
  }
  return str;
} //fixed
