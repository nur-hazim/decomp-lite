char *reverse_string(char *str)
{
  char temp;
  size_t len;
  int left;
  int right;

  if (*str != '\0') {
    len = strlen(str + 1);
    left = 0;
    right = (int)len;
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
