void reverse_string(char *str)
{
  char temp;
  char *end;
  
  if (str != (char *)0x0) {
    end = str;
    while (*end != '\0') {
      end = end + 1;
    }
    end = end - 1;
    while (str < end) {
      temp = *str;
      *str = *end;
      *end = temp;
      str = str + 1;
      end = end - 1;
    }
  }
} //fixed
