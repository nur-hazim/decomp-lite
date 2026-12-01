void reverse_string(char *str)
{
  char temp;
  char *end;
  char *start = str;

  if (str != (void *)0) {
    end = str;
    while (*end != '\0') {
      end++;
    }
    end--;

    if (start < end) {
      do {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
      } while (start < end);
    }
  }
} //fixed
