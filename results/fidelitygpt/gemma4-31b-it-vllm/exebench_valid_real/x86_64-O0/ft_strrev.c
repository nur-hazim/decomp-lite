long reverse_string(char *str)
{
  int left;
  int right;
  char temp;

  left = 0;
  for (right = 0; str[right] != '\0'; right++) {
  }
  right--; 

  while (left < right) {
    temp = str[right];
    str[right] = str[left];
    str[left] = temp;
    left++;
    right--;
  }
  return (long)str;
} //fixed
