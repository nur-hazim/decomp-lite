bool is_valid_path(char *dest, char *src)
{
  int index = 0;
  char *current = src;

  if (*src == ':') {
    current = src + 1;
  }

  while (*current != '!' && *current != '\0') {
    dest[index++] = *current++;
  }
  dest[index] = '\0';

  return *dest > '/';
} //fixed
