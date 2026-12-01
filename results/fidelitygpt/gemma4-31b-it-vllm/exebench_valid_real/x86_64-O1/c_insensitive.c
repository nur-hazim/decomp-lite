long compare_strings_case_insensitive(char *str1, char *str2)
{
  char c1;
  char c2;
  long i;

  c1 = *str1;
  if (c1 == '\0') {
    c2 = *str2;
    if (c2 == '\0') {
      return 0;
    }
  }
  else {
    while (*str1 != '\0') {
      if ((unsigned char)(*str1 + 0x9f) < 0x1a) {
        *str1 = *str1 - 0x20;
      }
      str1++;
    }
    if (*str2 == '\0') goto LAB_0010114d;
  }

  while (*str2 != '\0') {
    if ((unsigned char)(*str2 + 0x9f) < 0x1a) {
      *str2 = *str2 - 0x20;
    }
    str2++;
  }

LAB_0010114d:
  c1 = *str1;
  if (c1 == '\0') {
    return 0;
  }
  i = 0;
  do {
    c2 = str2[i];
    if (c2 == '\0') {
      return 0;
    }
    if (c2 < c1) {
      return 1;
    }
    if (c1 < c2) {
      return -1;
    }
    i++;
    c1 = str1[i];
  } while (c1 != '\0');
  return 0;
} //fixed
