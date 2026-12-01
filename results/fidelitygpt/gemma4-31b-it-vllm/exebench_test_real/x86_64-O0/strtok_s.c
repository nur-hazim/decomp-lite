char *strchr_custom(char *str, char target)
{
  char *current = str;

  if (str == (char *)0x0) {
    if (global_ptr == (char *)0x0) {
      return (char *)0x0;
    }
    current = global_ptr;
  }

  while (*current != '\0') {
    if (*current == target) {
      break;
    }
    current++;
  }

  if (*current == '\0') {
    global_ptr = (char *)0x0;
    return (char *)0x0;
  }

  char *result = current;
  *current = '\0';
  global_ptr = current + 1;
  return result;
} //fixed
