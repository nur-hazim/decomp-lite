void reverse_string(char *str)
{
  char temp;
  char *start;
  char *end;
  
  if (str != (char *)0x0) {
    start = str;
    end = str;
    while (*end != '\0') {
      end = end + 1;
    }
    end = end - 1;
    while (start < end) {
      temp = *start;
      *start = *end;
      *end = temp;
      start = start + 1;
      end = end - 1;
    }
  }
} //fixed
