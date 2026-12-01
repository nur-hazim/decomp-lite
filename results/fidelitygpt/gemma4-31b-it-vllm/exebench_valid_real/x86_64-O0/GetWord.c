void copy_trimmed_string(char *dest, char *src, int max_len)
{
  int length = 0;
  char *current_src = src;
  char *current_dest = dest;

  while (*current_src != '\0' && *current_src < '!') {
    current_src++;
  }

  while (*current_src != '\0' && *current_src > ' ' && length < max_len - 1) {
    *current_dest = *current_src;
    current_src++;
    current_dest++;
    length++;
  }
  *current_dest = '\0';
} //fixed
