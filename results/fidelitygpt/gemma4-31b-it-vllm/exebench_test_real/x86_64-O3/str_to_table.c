void count_characters(int *counts, char *str, long max_len)
{
  char current_char;
  char *end_ptr;
  
  if (max_len != 0) {
    end_ptr = str + max_len;
    do {
      current_char = *str;
      if (current_char == '\0') {
        return;
      }
      str++;
      counts[current_char - 'a']++; //fixed
    } while (str != end_ptr);
  }
} //fixed
