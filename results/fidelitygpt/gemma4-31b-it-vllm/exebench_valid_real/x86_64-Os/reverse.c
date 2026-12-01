void reverse_string(char *str)
{
  size_t len = strlen(str);
  if (len == 0) return;

  long left = 0;
  long right = (long)len - 1;

  while (left < right) {
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;
    left++;
    right--;
  }
} //fixed
