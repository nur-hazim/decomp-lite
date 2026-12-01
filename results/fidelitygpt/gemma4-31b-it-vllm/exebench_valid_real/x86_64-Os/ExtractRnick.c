bool is_valid_path(char *dest, char *src) //fixed
{
  int i;
  char current_char;

  if (*src == ':') {
    src++;
  }
  for (i = 0; (current_char = src[i], current_char != '!' && current_char != '\0'); i++) {
    dest[i] = current_char;
  }
  dest[i] = '\0';
  return *dest > '/';
} //fixed
