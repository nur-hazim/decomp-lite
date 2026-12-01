char *strtok(char *str, int delim)
{
  char *current_pos;
  char c;

  if (str == (char *)0x0) {
    current_pos = DAT_00104010;
    if (current_pos == (char *)0x0) {
      return (char *)0x0;
    }
  } else {
    current_pos = str;
  }

  DAT_00104010 = current_pos;
  c = *current_pos;

  while (c != '\0') {
    if (c == delim) {
      break;
    }
    current_pos++;
    c = *current_pos;
  }

  if (c == '\0') {
    char *result = DAT_00104010;
    DAT_00104010 = (char *)0x0;
    return result;
  }

  *current_pos = '\0';
  char *token = DAT_00104010;
  DAT_00104010 = current_pos + 1;
  return token;
} //fixed
