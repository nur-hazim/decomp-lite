void count_characters(int *counts, char *str, long length)
{
  char *end_ptr;
  
  if (length != 0) {
    end_ptr = str + length;
    do {
      if (*str == '\0') {
        return;
      }
      counts[*str - 'a']++; //fixed
      str = str + 1;
    } while (str != end_ptr);
  }
} //fixed
