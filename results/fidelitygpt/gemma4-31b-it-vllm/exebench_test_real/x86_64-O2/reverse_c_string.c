void reverse_string(char *str) //fixed
{
  char temp;
  char *end;
  char *start;

  if (str != NULL) {
    start = str;
    end = str;
    if (*str == '\0') {
      return; //fixed
    }
    while (*(end + 1) != '\0') {
      end++;
    }
    start = str;
    while (start < end) {
      temp = *start;
      *start = *end;
      *end = temp;
      start++;
      end--;
    }
  }
} //fixed
