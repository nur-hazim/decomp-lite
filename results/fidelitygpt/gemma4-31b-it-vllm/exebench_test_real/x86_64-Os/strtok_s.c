char *strtok(char *str, int delim)
{
  char *saveptr;
  char *current;
  char *start;

  if (str == NULL) {
    str = DAT_00104010;
  }

  if (str == NULL) {
    return NULL;
  }

  start = str;
  current = str;

  do {
    if (*current == '\0') {
      DAT_00104010 = NULL;
      return start;
    }
    if (*current == delim) {
      break;
    }
    current++;
  } while (1);

  *current = '\0';
  saveptr = start;
  DAT_00104010 = current + 1;
  return saveptr;
} //fixed
