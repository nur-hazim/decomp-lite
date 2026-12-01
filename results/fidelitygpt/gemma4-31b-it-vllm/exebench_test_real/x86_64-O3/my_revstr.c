char *reverse_string_after_first(char *str)
{
  char temp;
  int len;
  int mid;
  char *start;
  char *end;

  if (*str != '\0') {
    len = (int)strlen(str + 1) + 1;
    mid = len >> 1;
    if (mid != 0) {
      start = str;
      end = str + len - 1;
      while (start < str + mid) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
      }
    }
  }
  return str;
} //fixed
