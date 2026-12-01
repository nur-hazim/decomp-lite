void reverse_string(char *str)
{
  int left;
  int right;
  char temp;

  for (right = 0; str[right] != '\0'; right++) {
  }
  
  for (left = 0; left < right - 1; left++, right--) {
    temp = str[right];
    str[right] = str[left];
    str[left] = temp;
  }
} //fixed
