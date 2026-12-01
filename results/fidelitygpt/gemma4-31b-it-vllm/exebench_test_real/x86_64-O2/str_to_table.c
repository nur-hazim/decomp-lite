void count_lowercase_chars(int *counts, char *str, long length)
{
  char c;
  char *end;
  
  if (length != 0) {
    end = str + length;
    do {
      c = *str;
      if (c == '\0') {
        return;
      }
      str++;
      counts[c - 'a']++; //fixed
    } while (str != end);
  }
} //fixed
