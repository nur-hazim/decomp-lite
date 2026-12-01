int compare_strings_case_insensitive(char *str1, char *str2)
{
  char c;
  char d;
  long i;

  for (char *p1 = str1; (c = *p1) != '\0'; p1++) {
    if ((unsigned char)(c + 0x9f) < 0x1a) {
      *p1 = c - 0x20;
    }
  }
  for (char *p2 = str2; (c = *p2) != '\0'; p2++) {
    if ((unsigned char)(c + 0x9f) < 0x1a) {
      *p2 = c - 0x20;
    }
  }
  i = 0;
  do {
    c = str1[i];
    d = str2[i];
    if (c == '\0' || d == '\0') {
      return 0;
    }
    if (d < c) {
      return 1;
    }
    i++;
  } while (d <= c);
  return -1; //fixed
}
