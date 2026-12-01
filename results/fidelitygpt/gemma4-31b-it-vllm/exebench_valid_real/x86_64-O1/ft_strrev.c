void reverse_string(char *str)
{
  char temp;
  int length;
  int start;
  int end;

  if (*str != '\0') {
    length = 0;
    while (str[length] != '\0') {
      length++;
    }
    
    if (length > 0) {
      start = 0;
      end = length - 1;
      while (start < end) {
        temp = str[end];
        str[end] = str[start];
        str[start] = temp;
        start++;
        end--;
      }
    }
  }
} //fixed
