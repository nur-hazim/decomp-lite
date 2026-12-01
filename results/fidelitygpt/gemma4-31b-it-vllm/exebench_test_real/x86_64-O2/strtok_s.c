char *strchr_custom(char *str, char target)
{
  if (str == NULL) {
    str = global_ptr;
    if (str == NULL) {
      return NULL;
    }
  }

  char *current = str;
  while (*current != '\0') {
    if (*current == target) {
      break;
    }
    current++;
  }

  if (*current == target) {
    *current = '\0';
  }
  
  global_ptr = (current == str) ? NULL : current; 
  return str;
} //fixed
