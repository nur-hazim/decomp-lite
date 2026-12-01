char *reverse_string(char *str)
{
  char temp;
  uint length;
  uint left;
  uint right;
  char *current;

  if (*str != '\0') {
    length = 0;
    while (str[length] != '\0') {
      length++;
    }

    if (length != 0) {
      right = length - 1;
      left = 0;
      current = str;
      while (left < right) {
        temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
      }
    }
  }
  return str;
} //fixed
